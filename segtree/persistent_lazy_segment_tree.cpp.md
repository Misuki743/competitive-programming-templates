---
data:
  _extendedDependsOn: []
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/persistent_range_affine_range_sum.test.cpp
    title: test/persistent_range_affine_range_sum.test.cpp
  _isVerificationFailed: false
  _pathExtension: cpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links: []
  bundledCode: "#line 1 \"segtree/persistent_lazy_segment_tree.cpp\"\ntemplate<class\
    \ M, M(*Mid)(), M(*Mop)(const M&, const M&), class T, T(*Tid)(), T(*Top)(const\
    \ T&, const T&), M(*act)(const M&, const M&)>\nstruct persistent_lazy_segment_tree\
    \ {\n  vector<int> lc, rc;\n  vector<M> data;\n  vector<T> tag;\n  int nxt = 0;\n\
    \n  int build(vc<M> init) {\n    auto rec = [&](int &v, int l, int r, auto &self)\
    \ -> void {\n      copy(v);\n      if (r - l == 1) {\n        data[v] = init[l];\n\
    \      } else {\n        int m = (l + r) / 2;\n        self(lc[v], l, m, self);\n\
    \        self(rc[v], m, r, self);\n        data[v] = Mop(data[lc[v]], data[rc[v]]);\n\
    \      }\n    };\n    int r = 0;\n    rec(r, 0, size(init), rec);\n    return\
    \ r;\n  }\n\n  persistent_lazy_segment_tree(int sz) : lc(sz + 1, -1), rc(sz +\
    \ 1, -1), data(sz + 1, Mid()), tag(sz + 1, Tid()) {\n    lc[0] = rc[0] = nxt++;\
    \ //an empty segtree\n  }\n\n  void copy(int &v) {\n    lc[nxt] = lc[v], rc[nxt]\
    \ = rc[v], data[nxt] = data[v], tag[nxt] = tag[v];\n    v = nxt++;\n  }\n\n  void\
    \ apply(int i, T x) { data[i] = act(data[i], x), tag[i] = Top(tag[i], x); }\n\n\
    \  void modify(int &v, int l, int r, int ql, int qr, T x, T pd = Tid()) {\n  \
    \  if (qr <= l or r <= ql) {\n      if (pd != Tid())\n        copy(v), apply(v,\
    \ pd);\n      return;\n    }\n    if (ql <= l and r <= qr) {\n      copy(v), apply(v,\
    \ Top(pd, x));\n      return;\n    }\n\n    int m = (l + r) / 2;\n    copy(v);\n\
    \n    if (tag[v] != Tid())\n      pd = Top(tag[v], pd), tag[v] = Tid();\n\n  \
    \  modify(lc[v], l, m, ql, qr, x, pd);\n    modify(rc[v], m, r, ql, qr, x, pd);\n\
    \    data[v] = Mop(data[lc[v]], data[rc[v]]);\n  }\n\n  void paste(int &from,\
    \ int &to, int l, int r, int ql, int qr, T pd_from = Tid(), T pd_to = Tid()) {\n\
    \    if (qr <= l or r <= ql) {\n      if (pd_to != Tid())\n        copy(to), apply(to,\
    \ pd_to);\n      return;\n    }\n    if (ql <= l and r <= qr)\n      return copy(to\
    \ = from), apply(to, pd_from), void();\n\n    int m = (l + r) / 2;\n    copy(to);\n\
    \    if (tag[to] != Tid())\n      pd_to = Top(tag[to], pd_to), tag[to] = Tid();\n\
    \    if (tag[from] != Tid())\n      pd_from = Top(tag[from], pd_from);\n\n   \
    \ paste(lc[from], lc[to], l, m, ql, qr, pd_from, pd_to);\n    paste(rc[from],\
    \ rc[to], m, r, ql, qr, pd_from, pd_to);\n    data[to] = Mop(data[lc[to]], data[rc[to]]);\n\
    \  }\n\n  M query(int v, int l, int r, int ql, int qr) {\n    if (qr <= l or r\
    \ <= ql) return Mid();\n    if (ql <= l and r <= qr) return data[v];\n\n    int\
    \ m = (l + r) / 2;\n    return act(Mop(query(lc[v], l, m, ql, qr), query(rc[v],\
    \ m, r, ql, qr)), tag[v]);\n  }\n};\n"
  code: "template<class M, M(*Mid)(), M(*Mop)(const M&, const M&), class T, T(*Tid)(),\
    \ T(*Top)(const T&, const T&), M(*act)(const M&, const M&)>\nstruct persistent_lazy_segment_tree\
    \ {\n  vector<int> lc, rc;\n  vector<M> data;\n  vector<T> tag;\n  int nxt = 0;\n\
    \n  int build(vc<M> init) {\n    auto rec = [&](int &v, int l, int r, auto &self)\
    \ -> void {\n      copy(v);\n      if (r - l == 1) {\n        data[v] = init[l];\n\
    \      } else {\n        int m = (l + r) / 2;\n        self(lc[v], l, m, self);\n\
    \        self(rc[v], m, r, self);\n        data[v] = Mop(data[lc[v]], data[rc[v]]);\n\
    \      }\n    };\n    int r = 0;\n    rec(r, 0, size(init), rec);\n    return\
    \ r;\n  }\n\n  persistent_lazy_segment_tree(int sz) : lc(sz + 1, -1), rc(sz +\
    \ 1, -1), data(sz + 1, Mid()), tag(sz + 1, Tid()) {\n    lc[0] = rc[0] = nxt++;\
    \ //an empty segtree\n  }\n\n  void copy(int &v) {\n    lc[nxt] = lc[v], rc[nxt]\
    \ = rc[v], data[nxt] = data[v], tag[nxt] = tag[v];\n    v = nxt++;\n  }\n\n  void\
    \ apply(int i, T x) { data[i] = act(data[i], x), tag[i] = Top(tag[i], x); }\n\n\
    \  void modify(int &v, int l, int r, int ql, int qr, T x, T pd = Tid()) {\n  \
    \  if (qr <= l or r <= ql) {\n      if (pd != Tid())\n        copy(v), apply(v,\
    \ pd);\n      return;\n    }\n    if (ql <= l and r <= qr) {\n      copy(v), apply(v,\
    \ Top(pd, x));\n      return;\n    }\n\n    int m = (l + r) / 2;\n    copy(v);\n\
    \n    if (tag[v] != Tid())\n      pd = Top(tag[v], pd), tag[v] = Tid();\n\n  \
    \  modify(lc[v], l, m, ql, qr, x, pd);\n    modify(rc[v], m, r, ql, qr, x, pd);\n\
    \    data[v] = Mop(data[lc[v]], data[rc[v]]);\n  }\n\n  void paste(int &from,\
    \ int &to, int l, int r, int ql, int qr, T pd_from = Tid(), T pd_to = Tid()) {\n\
    \    if (qr <= l or r <= ql) {\n      if (pd_to != Tid())\n        copy(to), apply(to,\
    \ pd_to);\n      return;\n    }\n    if (ql <= l and r <= qr)\n      return copy(to\
    \ = from), apply(to, pd_from), void();\n\n    int m = (l + r) / 2;\n    copy(to);\n\
    \    if (tag[to] != Tid())\n      pd_to = Top(tag[to], pd_to), tag[to] = Tid();\n\
    \    if (tag[from] != Tid())\n      pd_from = Top(tag[from], pd_from);\n\n   \
    \ paste(lc[from], lc[to], l, m, ql, qr, pd_from, pd_to);\n    paste(rc[from],\
    \ rc[to], m, r, ql, qr, pd_from, pd_to);\n    data[to] = Mop(data[lc[to]], data[rc[to]]);\n\
    \  }\n\n  M query(int v, int l, int r, int ql, int qr) {\n    if (qr <= l or r\
    \ <= ql) return Mid();\n    if (ql <= l and r <= qr) return data[v];\n\n    int\
    \ m = (l + r) / 2;\n    return act(Mop(query(lc[v], l, m, ql, qr), query(rc[v],\
    \ m, r, ql, qr)), tag[v]);\n  }\n};\n"
  dependsOn: []
  isVerificationFile: false
  path: segtree/persistent_lazy_segment_tree.cpp
  requiredBy: []
  timestamp: '2027-01-01 18:08:31+08:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/persistent_range_affine_range_sum.test.cpp
documentation_of: segtree/persistent_lazy_segment_tree.cpp
layout: document
redirect_from:
- /library/segtree/persistent_lazy_segment_tree.cpp
- /library/segtree/persistent_lazy_segment_tree.cpp.html
title: segtree/persistent_lazy_segment_tree.cpp
---
