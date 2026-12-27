// far[i]: index of furthest point to edge h[i]h[i+1]
vector<int> rotating_calipers(vc<P> &h) {
  const int n = size(h);
  if (n == 1) return vector<int>{0};
  if (n == 2) return vector<int>{1, 0};
  vector<int> far(n);
  for(int i = 0, j = 0; i < n; i++) {
    while((h[(i + 1) % n] - h[i]).cross(h[(j + 1) % n] - h[j % n]) >= 0)
      j++;
    far[i] = j % n;
  }
  return far;
}
