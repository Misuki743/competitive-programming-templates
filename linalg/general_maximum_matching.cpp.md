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
  bundledCode: "#line 1 \"linalg/general_maximum_matching.cpp\"\ntemplate<class Mint>\n\
    int general_maximum_matching(int n, vc<pii> e) {\n  mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());\n\
    \  uniform_int_distribution<int> unif(0, Mint::get_mod());\n\n  matrix<Mint> M(n,\
    \ n);\n  for(auto [u, v] : e) {\n    if (u > v) swap(u, v);\n    if (u == v) continue;\n\
    \    mint w = unif(rng);\n    M[u][v] = w, M[v][u] = -w;\n  }\n\n  return M.rank()\
    \ / 2;\n}\n"
  code: "template<class Mint>\nint general_maximum_matching(int n, vc<pii> e) {\n\
    \  mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());\n \
    \ uniform_int_distribution<int> unif(0, Mint::get_mod());\n\n  matrix<Mint> M(n,\
    \ n);\n  for(auto [u, v] : e) {\n    if (u > v) swap(u, v);\n    if (u == v) continue;\n\
    \    mint w = unif(rng);\n    M[u][v] = w, M[v][u] = -w;\n  }\n\n  return M.rank()\
    \ / 2;\n}\n"
  dependsOn: []
  isVerificationFile: false
  path: linalg/general_maximum_matching.cpp
  requiredBy: []
  timestamp: '2026-11-02 00:52:29+08:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: linalg/general_maximum_matching.cpp
layout: document
redirect_from:
- /library/linalg/general_maximum_matching.cpp
- /library/linalg/general_maximum_matching.cpp.html
title: linalg/general_maximum_matching.cpp
---
