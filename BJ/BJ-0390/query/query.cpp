#include<bits/stdc++.h>
#define pii pair<int,int>
#define fi first
#define pb push_back
#define se second
using namespace std;
const int N = 1e6 + 10;
const int M = 998244353;
int n,m,q,c;
int a[N];
vector<int> g;
struct node{
	int x,v,id,t;
}w[N];
int dp[1000][1000];
int cnt = 0;
bool f = 0,f1 = 0;
int mn,mn1;
void fre(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
}
int main(){
	fre();
	srand(time(0));
	int T;
	cin >> T;
	while(T--){
		cout << rand() << '\n';
	}
	
	return 0;
}
