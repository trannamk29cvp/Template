#include <bits/stdc++.h>
#include <chrono>
#define int long long
#define all(x) x.begin(), x.end()
#define f1(i, n) for(int i=1;i<=n;++i)
using namespace std;
using namespace chrono;

const int maxn = 3e6 + 5;
const int MOD = 1e9 + 7;



main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int n;
	cin >> n;
	auto start = high_resolution_clock::now();



	if (n & 1 != 0) cout << "NO";

	else cout << "YES";


	auto stop = high_resolution_clock::now();
	auto duration = duration_cast<microseconds>(stop - start);

	cerr << "Thoi gian thuc thi: " << duration.count() << " microseconds" << endl;


}
