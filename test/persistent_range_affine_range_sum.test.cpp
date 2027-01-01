#define PROBLEM "https://judge.yosupo.jp/problem/persistent_range_affine_range_sum"

#include "../default/t.cpp"
#include "../segtree/persistent_lazy_segment_tree.cpp"
#include "../acted_monoid/affine_sum.cpp"
#include "../modint/Montgomery_modint.cpp"

using AM = affine_sum<mint>;
using segtree = persistent_lazy_segment_tree<AM::M, AM::Mid, AM::Mop, AM::T, AM::Tid, AM::Top, AM::act>;

int main() {
  ios::sync_with_stdio(false), cin.tie(NULL);

  int n, q; cin >> n >> q;
  vc<AM::M> init(n);
  for(int i = 0; i < n; i++) {
    mint x; cin >> x;
    init[i] = {x, 1};
  }

  segtree st(1 << 23);
  vi rt;
  rt.eb(st.build(init));

  while(q--) {
    int op, k; cin >> op >> k;
    rt.eb(rt[k + 1]);
    if (op == 0) {
      int l, r, b, c; cin >> l >> r >> b >> c;
      st.modify(rt.back(), 0, n, l, r, AM::T{b, c});
    } else if (op == 1) {
      int s, l, r; cin >> s >> l >> r;
      st.paste(rt[s + 1], rt.back(), 0, n, l, r);
    } else {
      int l, r; cin >> l >> r;
      cout << st.query(rt[k + 1], 0, n, l, r)[0] << '\n';
    }
  }

  return 0;
}
