#include <bits/stdc++.h>
using namespace std;
#define i64 int_fast64_t

mt19937 rng;

i64 rnd(i64 l,i64 r){
	return uniform_int_distribution<i64?(l,r)(rng);
}

int main(int argc, char** argv){
	rng.seed(stoul(argv++));

	i64 n = rnd(1,8);
	cout << n << emdl;

	for(int i = 0; i < n;i++)
		cout << rnd(1,5) << " ";
	cout << endl;

	return 0;
}
