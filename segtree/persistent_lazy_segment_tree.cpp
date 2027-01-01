template<class M, M(*Mid)(), M(*Mop)(const M&, const M&), class T, T(*Tid)(), T(*Top)(const T&, const T&), M(*act)(const M&, const M&)>
struct persistent_lazy_segment_tree {
  vector<int> lc, rc;
  vector<M> data;
  vector<T> tag;
  int nxt = 0;

  int build(vc<M> init) {
    auto rec = [&](int &v, int l, int r, auto &self) -> void {
      copy(v);
      if (r - l == 1) {
        data[v] = init[l];
      } else {
        int m = (l + r) / 2;
        self(lc[v], l, m, self);
        self(rc[v], m, r, self);
        data[v] = Mop(data[lc[v]], data[rc[v]]);
      }
    };
    int r = 0;
    rec(r, 0, size(init), rec);
    return r;
  }

  persistent_lazy_segment_tree(int sz) : lc(sz + 1, -1), rc(sz + 1, -1), data(sz + 1, Mid()), tag(sz + 1, Tid()) {
    lc[0] = rc[0] = nxt++; //an empty segtree
  }

  void copy(int &v) {
    lc[nxt] = lc[v], rc[nxt] = rc[v], data[nxt] = data[v], tag[nxt] = tag[v];
    v = nxt++;
  }

  void apply(int i, T x) { data[i] = act(data[i], x), tag[i] = Top(tag[i], x); }

  void modify(int &v, int l, int r, int ql, int qr, T x, T pd = Tid()) {
    if (qr <= l or r <= ql) {
      if (pd != Tid())
        copy(v), apply(v, pd);
      return;
    }
    if (ql <= l and r <= qr) {
      copy(v), apply(v, Top(pd, x));
      return;
    }

    int m = (l + r) / 2;
    copy(v);

    if (tag[v] != Tid())
      pd = Top(tag[v], pd), tag[v] = Tid();

    modify(lc[v], l, m, ql, qr, x, pd);
    modify(rc[v], m, r, ql, qr, x, pd);
    data[v] = Mop(data[lc[v]], data[rc[v]]);
  }

  void paste(int &from, int &to, int l, int r, int ql, int qr, T pd_from = Tid(), T pd_to = Tid()) {
    if (qr <= l or r <= ql) {
      if (pd_to != Tid())
        copy(to), apply(to, pd_to);
      return;
    }
    if (ql <= l and r <= qr)
      return copy(to = from), apply(to, pd_from), void();

    int m = (l + r) / 2;
    copy(to);
    if (tag[to] != Tid())
      pd_to = Top(tag[to], pd_to), tag[to] = Tid();
    if (tag[from] != Tid())
      pd_from = Top(tag[from], pd_from);

    paste(lc[from], lc[to], l, m, ql, qr, pd_from, pd_to);
    paste(rc[from], rc[to], m, r, ql, qr, pd_from, pd_to);
    data[to] = Mop(data[lc[to]], data[rc[to]]);
  }

  M query(int v, int l, int r, int ql, int qr) {
    if (qr <= l or r <= ql) return Mid();
    if (ql <= l and r <= qr) return data[v];

    int m = (l + r) / 2;
    return act(Mop(query(lc[v], l, m, ql, qr), query(rc[v], m, r, ql, qr)), tag[v]);
  }
};
