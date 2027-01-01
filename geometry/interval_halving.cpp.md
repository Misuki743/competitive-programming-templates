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
  bundledCode: "#line 1 \"geometry/interval_halving.cpp\"\n//invariant: f(l) >= f(m)\
    \ <= f(r)\ntemplate<typename F>\nint interval_halving(int l, int m, int r, F cmp_less)\
    \ {\n  assert(l < m and m < r);\n  while(r - l > 2) {\n    int x = (l + m) / 2,\
    \ y = (m + r + 1) / 2;\n    if (l + 1 != m and cmp_less(x, m))\n      r = m, m\
    \ = x;\n    else if (m + 1 != r and cmp_less(y, m))\n      l = m, m = y;\n   \
    \ else\n      l = x, r = y;\n  }\n  return m;\n}\n"
  code: "//invariant: f(l) >= f(m) <= f(r)\ntemplate<typename F>\nint interval_halving(int\
    \ l, int m, int r, F cmp_less) {\n  assert(l < m and m < r);\n  while(r - l >\
    \ 2) {\n    int x = (l + m) / 2, y = (m + r + 1) / 2;\n    if (l + 1 != m and\
    \ cmp_less(x, m))\n      r = m, m = x;\n    else if (m + 1 != r and cmp_less(y,\
    \ m))\n      l = m, m = y;\n    else\n      l = x, r = y;\n  }\n  return m;\n\
    }\n"
  dependsOn: []
  isVerificationFile: false
  path: geometry/interval_halving.cpp
  requiredBy: []
  timestamp: '2026-12-27 23:43:10+08:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: geometry/interval_halving.cpp
layout: document
redirect_from:
- /library/geometry/interval_halving.cpp
- /library/geometry/interval_halving.cpp.html
title: geometry/interval_halving.cpp
---
