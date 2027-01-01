---
data:
  _extendedDependsOn: []
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: cpp
  _verificationStatusIcon: ':warning:'
  attributes:
    links: []
  bundledCode: "#line 1 \"graph/chordal_graph_recognition.cpp\"\npair<bool, vi> chordal_graph_recognition(int\
    \ n, vc<pii> &e) {\n  hash_table t;\n  for(auto [u, v] : e) {\n    if (u > v)\
    \ swap(u, v);\n    t[(ll)u * n + v] = 0;\n  }\n  auto query = [&](int u, int v)\
    \ {\n    if (u > v) swap(u, v);\n    return t.find((ll)u * n + v) != t.end();\n\
    \  };\n\n  vvi g(n);\n  for(auto [u, v] : e)\n    g[u].eb(v), g[v].eb(u);\n\n\
    \  auto cmp = [](pii &a, pii &b) { return a.first < b.first; };\n  vi d(n);\n\
    \  priority_queue<pii, vc<pii>, decltype(cmp)> pq(cmp, [&]() {\n    vc<pii> init(n);\n\
    \    for(int i = 0; i < n; i++)\n      init[i].second = i;\n    return init;\n\
    \  }());\n\n  vi ord, lab(n, INT_MAX);\n  while(!pq.empty()) {\n    auto [D, V]\
    \ = pq.top(); pq.pop();\n    if (lab[V] != INT_MAX) continue;\n\n    vi adj;\n\
    \    for(int x : g[V]) {\n      if (lab[x] != INT_MAX)\n        adj.eb(x);\n \
    \     else\n        pq.emplace(++d[x], x);\n    }\n\n    if (!empty(adj)) {\n\
    \      int mn = ranges::min(adj, {}, [&](int i) { return lab[i]; }), u = -1;\n\
    \      for(int x : adj)\n        if (x != mn and !query(mn, x))\n          u =\
    \ x;\n\n      if (u != -1) {\n        dbg(V, lab);\n        vi pre(n, -1);\n \
    \       queue<int> q;\n        q.push(mn);\n        pre[mn] = n;\n        while(!empty(q))\
    \ {\n          int v = q.front(); q.pop();\n          if (v == u) break;\n   \
    \       for(int x : g[v])\n            if (pre[x] == -1 and lab[x] != INT_MAX\
    \ and (x == u or !query(x, V)))\n              pre[x] = v, q.push(x);\n      \
    \  }\n\n        vi path = {u};\n        while(path.back() != mn)\n          path.eb(pre[path.back()]);\n\
    \        path.eb(V);\n\n        return pair(false, path);\n      }\n    }\n\n\
    \    lab[V] = n - 1 - ssize(ord);\n    ord.eb(V);\n  }\n\n  ranges::reverse(ord);\n\
    \  return pair(true, ord);\n}\n"
  code: "pair<bool, vi> chordal_graph_recognition(int n, vc<pii> &e) {\n  hash_table\
    \ t;\n  for(auto [u, v] : e) {\n    if (u > v) swap(u, v);\n    t[(ll)u * n +\
    \ v] = 0;\n  }\n  auto query = [&](int u, int v) {\n    if (u > v) swap(u, v);\n\
    \    return t.find((ll)u * n + v) != t.end();\n  };\n\n  vvi g(n);\n  for(auto\
    \ [u, v] : e)\n    g[u].eb(v), g[v].eb(u);\n\n  auto cmp = [](pii &a, pii &b)\
    \ { return a.first < b.first; };\n  vi d(n);\n  priority_queue<pii, vc<pii>, decltype(cmp)>\
    \ pq(cmp, [&]() {\n    vc<pii> init(n);\n    for(int i = 0; i < n; i++)\n    \
    \  init[i].second = i;\n    return init;\n  }());\n\n  vi ord, lab(n, INT_MAX);\n\
    \  while(!pq.empty()) {\n    auto [D, V] = pq.top(); pq.pop();\n    if (lab[V]\
    \ != INT_MAX) continue;\n\n    vi adj;\n    for(int x : g[V]) {\n      if (lab[x]\
    \ != INT_MAX)\n        adj.eb(x);\n      else\n        pq.emplace(++d[x], x);\n\
    \    }\n\n    if (!empty(adj)) {\n      int mn = ranges::min(adj, {}, [&](int\
    \ i) { return lab[i]; }), u = -1;\n      for(int x : adj)\n        if (x != mn\
    \ and !query(mn, x))\n          u = x;\n\n      if (u != -1) {\n        dbg(V,\
    \ lab);\n        vi pre(n, -1);\n        queue<int> q;\n        q.push(mn);\n\
    \        pre[mn] = n;\n        while(!empty(q)) {\n          int v = q.front();\
    \ q.pop();\n          if (v == u) break;\n          for(int x : g[v])\n      \
    \      if (pre[x] == -1 and lab[x] != INT_MAX and (x == u or !query(x, V)))\n\
    \              pre[x] = v, q.push(x);\n        }\n\n        vi path = {u};\n \
    \       while(path.back() != mn)\n          path.eb(pre[path.back()]);\n     \
    \   path.eb(V);\n\n        return pair(false, path);\n      }\n    }\n\n    lab[V]\
    \ = n - 1 - ssize(ord);\n    ord.eb(V);\n  }\n\n  ranges::reverse(ord);\n  return\
    \ pair(true, ord);\n}\n"
  dependsOn: []
  isVerificationFile: false
  path: graph/chordal_graph_recognition.cpp
  requiredBy: []
  timestamp: '2026-11-04 00:40:43+08:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: graph/chordal_graph_recognition.cpp
layout: document
redirect_from:
- /library/graph/chordal_graph_recognition.cpp
- /library/graph/chordal_graph_recognition.cpp.html
title: graph/chordal_graph_recognition.cpp
---
