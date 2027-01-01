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
  bundledCode: "#line 1 \"geometry/hull_tangent.cpp\"\ntemplate<class T>\npair<int,\
    \ int> hull_tangent(vector<Point<T>> &h, Point<T> p) {\n  const int n = size(h);\n\
    \  if (n == 1) return pair(0, 0);\n  if (n == 2) return sideOf(p, h[0], h[1])\
    \ == 1 ? pair(1, 0) : pair(0, 1);\n  int l = interval_halving(0, n, 2 * n, [&](int\
    \ i, int j) {\n    return sideOf(p, h[j % n], h[i % n]) > 0;\n  });\n  int r =\
    \ interval_halving(0, n, 2 * n, [&](int i, int j) {\n    return sideOf(p, h[i\
    \ % n], h[j % n]) > 0;\n  });\n  return pair(l % n, r % n);\n}\n"
  code: "template<class T>\npair<int, int> hull_tangent(vector<Point<T>> &h, Point<T>\
    \ p) {\n  const int n = size(h);\n  if (n == 1) return pair(0, 0);\n  if (n ==\
    \ 2) return sideOf(p, h[0], h[1]) == 1 ? pair(1, 0) : pair(0, 1);\n  int l = interval_halving(0,\
    \ n, 2 * n, [&](int i, int j) {\n    return sideOf(p, h[j % n], h[i % n]) > 0;\n\
    \  });\n  int r = interval_halving(0, n, 2 * n, [&](int i, int j) {\n    return\
    \ sideOf(p, h[i % n], h[j % n]) > 0;\n  });\n  return pair(l % n, r % n);\n}\n"
  dependsOn: []
  isVerificationFile: false
  path: geometry/hull_tangent.cpp
  requiredBy: []
  timestamp: '2026-12-27 23:43:10+08:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: geometry/hull_tangent.cpp
layout: document
redirect_from:
- /library/geometry/hull_tangent.cpp
- /library/geometry/hull_tangent.cpp.html
title: geometry/hull_tangent.cpp
---
