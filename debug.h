#ifndef DEBUG_H
#define DEBUG_H

#include<bits/stdc++.h>
using namespace std;

template <typename T>
void _print(const T &v) { cerr << v; }
void _print(const char* s) { cerr << '"' << s << '"'; }
void _print(const string &s) { cerr << '"' << s << '"'; }
void _print(char c) { cerr << "'" << c << "'"; }
void _print(bool a) { cerr << (a ? 'T' : 'F'); }

template<typename A, typename B>
void _print(const map<A, B> &mp) {
  cerr << "{";
  bool first = 1;
  for (const auto &[k, v] : mp) {
    if (!first) cerr << ", ";
    first = 0;
    _print(k);
    cerr << ":";
    _print(v);
  }
  cerr << "}";
}

template<typename A, typename B>
void _print(const pair<A, B> &p) {
  cerr << "{" << p.first << "," << p.second << "}";
}

template<typename A>
void _print(const vector<A> &v) {
  cerr << "[";
  for (int i = 0; i < v.size(); i++) {
    if (i) cerr << ", ";
    _print(v[i]);
  }
  cerr << "]";
}

template<typename A>
void _print(const set<A> &v) {
  cerr << "(";
  bool first = 1;
  for (const auto &x : v) {
    if (!first) cerr << ",";
    first = 0;
    _print(x);
  }
  cerr << ")";
}

template<typename A>
void _print(const multiset<A> &v) {
  cerr << "(";
  bool first = 1;
  for (const auto &x : v) {
    if (!first) cerr << ",";
    first = 0;
    _print(x);
  }
  cerr << ")";
}

template<typename T, typename... Args>
void _debug(const T &x, const Args&... args) {
  _print(x);
  if constexpr (sizeof...(args) > 0) {
    cerr << " | ";
    _debug(args...);
  }
  else {
    cerr << '\n';
  }
}

#define debug(...) cerr << "[" << #__VA_ARGS__ << "] = ", _debug(__VA_ARGS__)

#endif
