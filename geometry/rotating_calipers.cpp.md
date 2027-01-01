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
  bundledCode: "#line 1 \"geometry/rotating_calipers.cpp\"\n// far[i]: index of furthest\
    \ point to edge h[i]h[i+1]\nvector<int> rotating_calipers(vc<P> &h) {\n  const\
    \ int n = size(h);\n  if (n == 1) return vector<int>{0};\n  if (n == 2) return\
    \ vector<int>{1, 0};\n  vector<int> far(n);\n  for(int i = 0, j = 0; i < n; i++)\
    \ {\n    while((h[(i + 1) % n] - h[i]).cross(h[(j + 1) % n] - h[j % n]) >= 0)\n\
    \      j++;\n    far[i] = j % n;\n  }\n  return far;\n}\n"
  code: "// far[i]: index of furthest point to edge h[i]h[i+1]\nvector<int> rotating_calipers(vc<P>\
    \ &h) {\n  const int n = size(h);\n  if (n == 1) return vector<int>{0};\n  if\
    \ (n == 2) return vector<int>{1, 0};\n  vector<int> far(n);\n  for(int i = 0,\
    \ j = 0; i < n; i++) {\n    while((h[(i + 1) % n] - h[i]).cross(h[(j + 1) % n]\
    \ - h[j % n]) >= 0)\n      j++;\n    far[i] = j % n;\n  }\n  return far;\n}\n"
  dependsOn: []
  isVerificationFile: false
  path: geometry/rotating_calipers.cpp
  requiredBy: []
  timestamp: '2026-12-27 23:43:10+08:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: geometry/rotating_calipers.cpp
layout: document
redirect_from:
- /library/geometry/rotating_calipers.cpp
- /library/geometry/rotating_calipers.cpp.html
title: geometry/rotating_calipers.cpp
---
