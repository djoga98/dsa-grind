#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;

template <class T>
bool chmin(T& a, const T& b) {
    if (b < a) {
        a = b;
        return true;
    }
    return false;
}

template <class T>
bool chmax(T& a, const T& b) {
    if (a < b) {
        a = b;
        return true;
    }
    return false;
}

#ifdef LOCAL
template <class A, class B>
ostream& operator<<(ostream& os, const pair<A, B>& value) {
    return os << '(' << value.first << ", " << value.second << ')';
}

template <class T>
ostream& operator<<(ostream& os, const vector<T>& values) {
    os << '[';
    for (size_t i = 0; i < values.size(); ++i) {
        if (i > 0) {
            os << ", ";
        }
        os << values[i];
    }
    return os << ']';
}

void debug_out() {
    cerr << '\n';
}

template <class Head, class... Tail>
void debug_out(Head&& head, Tail&&... tail) {
    cerr << ' ' << head;
    debug_out(forward<Tail>(tail)...);
}

#define dbg(...) cerr << "[" #__VA_ARGS__ << "] :", debug_out(__VA_ARGS__)
#else
#define dbg(...) ((void)0)
#endif

void solve() {
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
    return 0;
}
