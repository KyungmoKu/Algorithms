// Lichao Tree
// edited, source: psb0623, https://www.acmicpc.net/source/85126114
struct Line{
    static constexpr ll INF = 1e18;
    ll a = 0, b = -INF;
    ll operator()(ll x) {return a*x+b;}
};
// using Line = function<ll(ll)>; f(x) <= g(x) when x<=t, f(x) >= g(x) when x>==t
struct LCT {
	ll s, e;
	Line line;
	unique_ptr<LCT> l, r;
	LCT(ll S = -1e9, ll E = 1e9):s(S),e(E){}
	void insert(Line f) {
		auto hi = line; auto& lo = f; ll m = s + (e-s)/2;
		if(hi(s) < lo(s)) swap(hi, lo);
		if(hi(e) >= lo(e)) { line = hi; return; }
		if(hi(m) > lo(m)) { line = hi; if(!r) r = make_unique<LCT>(m+1, e); r->insert(lo); }
		else { line = lo; if(!l) l = make_unique<LCT>(s, m); l->insert(hi); }
	}
	ll get(ll x) {
		if(s<=x&&x<=e) return max({line(x), l ? l->get(x) : -Line::INF, r ? r->get(x) : -Line::INF});
		return -Line::INF;
	}
};
// Usage: LCT a, b(0, 100);
