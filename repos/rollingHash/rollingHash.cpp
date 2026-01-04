#include <iostream>
#include <string>
#include <chrono>
#include <cmath>

using namespace std;

int mybase = 10ll;
int m = 23ll;


int myshiftLeft(long long x) {
	return x * mybase;
}

//int myHash(string s) {
//	int h = 0;
//	for (char c : s) {
//		h = shiftLeft(h);
//		h += c;
//	}
//	return h; 
//}

int myremoveAt(int hash, int ind, int val) {
	return hash - (val * pow(mybase, ind));
}

int myaddAt(int hash, int ind, int val) {
	return hash + (val * pow(mybase, ind));
}

#define all(v)			((v).begin()), ((v).end())
#define sz(v)			((int)((v).size()))
#define clr(v, d)		memset(v, d, sizeof(v))
#define rep(i, v)		for(int i=0;i<sz(v);++i)
#define lp(i, n)		for(int i=0;i<(int)(n);++i)
#define lpi(i, j, n)	for(int i=(j);i<(int)(n);++i)
#define lpd(i, j, n)	for(int i=(j);i>=(int)(n);--i)
typedef long long ll;

/*
 Another base, in case needed.

 #define BASE 53ll
 #define BASE_INV 682323657ll    // pow(BASE, MOD-2)%MOD
 System.out.println(BigInteger.probablePrime(35, new Random()));

 (MOD-1)^2 and (MOD-1)*BASE_INV MUST fit in your data type(E.g. ll)


 bases 33, 37, 39, or 41 are pretty good for dictionary strings (< 7 collisions)
 */

#define MOD 2000000011ll
#define BASE 53ll
#define BASE_INV 1283018875ll   // pow(BASE, MOD-2)%MOD

ll fastpow(ll num, ll p) {
	if (p == 0)
		return 1;
	if (p % 2)
		return (num % MOD * fastpow(num, p - 1)) % MOD;
	ll a = fastpow(num, p / 2);
	return (a * a) % MOD;
}

ll removeAt(ll code, int idx, int val) {
	return (code - (val * fastpow(BASE, idx)) % MOD + MOD) % MOD;
}

ll addAt(ll code, int idx, int val) {
	return (code + (val * fastpow(BASE, idx)) % MOD) % MOD;
}

ll shiftLeft(ll code) {
	return (code * BASE) % MOD;
}

ll shiftRight(ll code) {
	return (code * BASE_INV) % MOD;
}

///////////////////////////////////////////////////////////////////////////
// better reduce chars values by reindexing
int val(char c) {
	return c;   // no reduction
	return 1 + islower(c) ? c - 'a' : c - 'A' + 26;
}

ll getHashValue1(string pat) {
	ll patCode = 0;
	for (int i = 0; i < (int)pat.size(); ++i) {
		patCode = patCode * BASE;  // left shift
		patCode += val(pat[i]);    // add value
		patCode %= MOD;            // mod to avoid overflow
	}
	return patCode;
}

ll getHashValue2(string pat) {
	ll patCode = 0;
	for (int i = 0; i < (int)pat.size(); ++i) {
		patCode = shiftLeft(patCode);
		patCode = addAt(patCode, 0, val(pat[i]));
	}
	return patCode;
}

///////////////////////////////////////////////////////////////////////////

void pattern_search(string main, string pat) {
	int n = pat.size();
	ll patCode = 0;
	for (int i = 0; i < pat.size(); ++i) {
		patCode = myshiftLeft(patCode);
		patCode = myaddAt(patCode, 0, pat[i]);
	}

	ll subCode = 0;
	string subStr;
	for (int i = 0; i < main.size(); ++i) {
		if (i - n >= 0) {
			subCode = myremoveAt(subCode, n - 1,main[i - n]);
		}
		subCode = myshiftLeft(subCode);
		subCode = myaddAt(subCode, 0,main[i]);
		if (patCode == subCode)
			cout << i << "dfsf" << "\n";
	}
}

// return lowest suffix index that is palindrome


//int findPattern(string s, string t) {
//	int hashS = myHash(s);
//	int hashT = 0;
//	for (int i = 0; i < t.length(); i++) {
//		if (i - (int)s.length() >= 0) {
//			hashT = removeAt(hashT, s.length() - 1, t[i - s.length()]);
//		}
//		hashT = shiftLeft(hashT);
//		hashT = addAt(hashT, 0, t[i]);
//		if (hashT == hashS) {
//			return i;
//		}
//	}
//}
//

void normFind(string s, string t) {
	bool found;
	for (int i = 0; i < t.length(); i++) {
		found = true;
		for (int j = 0; j < s.length(); j++) {
			if (t[i + j] != s[j]) {
				found = false;
				break;
			}
		}
		if (found) {
			cout << i << endl;
		}
	}
}

int main() {
	string s = "abc";
	string t = "sagadfsghsdfjfsghsdfjagadfsghsdfjfsghsdfjagadfsghsdfjfsghsdfjagadfsghsdfjfsghsdfjagadfsghsdfjfsghsdfjagadfsghsdfjfsghsdfjagadfsghsdfjfsghsdfjagadfsghsdfjfsghsdfjagadfsghsdfjfsghsdfjagadfsghsdfjfsghsdfjagadfsghsdfjfsghsdfjagadfsghsdfjfsghsdfjagadfsghsdfjfsghsdfjagadfsghsdfjfsghsdfjagadfsghsdfjfsghsdfjagadfsghsdfjfsghsdfjagadfsghsdfjfsghsdfjagadfsghsdfjfsghsdfjagadfsghsdfjfsghsdfjagadfsghsdfjfsghsdfjagadfsghsdfjfsghsdfjagadfsghsdfjfsghsdfjagadfsghsdfjfsghsdfjagadfsghsdfjfsghsdfjagadfsghsdfjfsghsdfjagadfsghsdfjfsghsdfjagadfsghsdfjfsghsdfjagadfsghsdfjfsghsdfjagadfsghsdfjfsghsdfjagadfsghsdfjfsghsdfjgabchnabc";
	

	auto start1 = chrono::high_resolution_clock::now();
	normFind(s,t);
	/*cout << t.find(s, s.length()) << endl;*/
	//pattern_search(t, s);
	auto stop1 = chrono::high_resolution_clock::now();
	auto dur = chrono::duration_cast<chrono::microseconds>(stop1 - start1);
	cout << "hash: " << dur.count() << endl;

	/*auto start2 = chrono::high_resolution_clock::now();
	pattern_search(t, s);
	auto stop2 = chrono::high_resolution_clock::now();
	auto dur2 = chrono::duration_cast<chrono::microseconds>(stop2 - start2);
	cout << "normal: " << dur2.count() << endl;*/
	return 0;
}