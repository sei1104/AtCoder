#include <bits/stdc++.h>
using namespace std;
#define i64 int_fast64_t


i64 rnd(i64 l,i64 r){
	random_device seed;
	mt19937_64 rng(seed());

	return uniform_int_distribution<i64>(l,r)(rng);
}

int main(int argc, char** argv){
	// rng.seed(stoul(argv[1]));

	i64 n = rnd(3,15);
	cout << n << endl;

	for(int i = 0; i < n-1;i++)
		cout << rnd(1,10) << " ";
	cout << rnd(1,10);
	cout << endl;

	i64 d = rnd(1,10);
	cout << d << endl;
	for (int i = 0;i < d;i++) {
		i64 r = rnd(3,n-1);
		i64 l = rnd(2,r-1);
		cout << l <<" " << r << endl;
	}

	return 0;
}
