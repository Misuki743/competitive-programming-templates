---
data:
  _extendedDependsOn: []
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: cpp
  _verificationStatusIcon: ':warning:'
  attributes:
    links:
    - https://github.com/stjepang/snippets/blob/master/min_rotation.cpp
  bundledCode: "#line 1 \"string/min_rotation.cpp\"\n/**\n * Author: Stjepan Glavina\n\
    \ * License: Unlicense\n * Source: https://github.com/stjepang/snippets/blob/master/min_rotation.cpp\n\
    \ * Description: Finds the lexicographically smallest rotation of a string.\n\
    \ * Time: O(N)\n * Usage:\n *  rotate(v.begin(), v.begin()+minRotation(v), v.end());\n\
    \ * Status: Stress-tested\n */\n\nint min_rotation(string s) {\n\tint a=0, N=sz(s);\
    \ s += s;\n\trep(b,0,N) rep(k,0,N) {\n\t\tif (a+k == b || s[a+k] < s[b+k]) {b\
    \ += max(0, k-1); break;}\n\t\tif (s[a+k] > s[b+k]) { a = b; break; }\n\t}\n\t\
    return a;\n}\n"
  code: "/**\n * Author: Stjepan Glavina\n * License: Unlicense\n * Source: https://github.com/stjepang/snippets/blob/master/min_rotation.cpp\n\
    \ * Description: Finds the lexicographically smallest rotation of a string.\n\
    \ * Time: O(N)\n * Usage:\n *  rotate(v.begin(), v.begin()+minRotation(v), v.end());\n\
    \ * Status: Stress-tested\n */\n\nint min_rotation(string s) {\n\tint a=0, N=sz(s);\
    \ s += s;\n\trep(b,0,N) rep(k,0,N) {\n\t\tif (a+k == b || s[a+k] < s[b+k]) {b\
    \ += max(0, k-1); break;}\n\t\tif (s[a+k] > s[b+k]) { a = b; break; }\n\t}\n\t\
    return a;\n}\n"
  dependsOn: []
  isVerificationFile: false
  path: string/min_rotation.cpp
  requiredBy: []
  timestamp: '2027-01-01 18:08:31+08:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: string/min_rotation.cpp
layout: document
redirect_from:
- /library/string/min_rotation.cpp
- /library/string/min_rotation.cpp.html
title: string/min_rotation.cpp
---
