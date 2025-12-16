#include<bits/stdc++.h>

using namespace std;

ifstream fin("query.in");
ofstream fout("query.out");
#define cin fin
#define cout fout
#define endl '\n'

using ll=long long;
using ull=unsigned long long;
const int N=5e4+9;
const int lgN=2e1;

int a[N],lg[N],n,q;
ll s[N],st[lgN][N];
inline void InitST(){
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	for(int i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
	for(int i=1;i<=n;i++) st[0][i]=s[i];
	for(int k=1;k<=lg[n];k++){
		for(int i=0;i<=n-(1<<k)+1;i++){
			st[k][i]=min(st[k-1][i],st[k-1][i+(1<<k-1)]);
		}
	}
}
inline ll Min(int l,int r){
	int k=lg[r-l+1];
	return min(st[k][l],st[k][r-(1<<k)+1]);
}

signed main(){
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];

	InitST();

	cin>>q;
	while(q--){
		int lL,rL;
		cin>>lL>>rL;

		deque<int> q2;
		deque<array<ll,2>> q1;
		ull ans=0;
		priority_queue<array<ll,2>> q3;
		for(int l=1,r=lL;l<=n;l++){
			while(r<=n&&r-l+1<=rL){
				while(q2.size()&&s[q2.back()]<=s[r]){
					ll x=s[q2.back()]-Min(max(q2.back()-rL,0),l-1);
					if(rL!=lL) q3.push({x,q2.back()});
					q2.pop_back();
				}
				q2.push_back(r);
				r++;
			}
			while(q2.size()&&q2.front()-lL+1<l) q2.pop_front();
			if(q2.size()){
				ll x=s[q2.front()]-Min(max(q2.front()-rL,0),l-1);
				while(q1.size()&&q1.back()[0]<=x) q1.pop_back();
				q1.push_back({x,q2.front()});
			}
			while(q1.size()&&q1.front()[1]<l) q1.pop_front();
			while(q3.size()&&q3.top()[1]<l) q3.pop();
			ll tmp=-1e18;
			if(q1.size()) tmp=max(tmp,q1.front()[0]);
			if(q3.size()) tmp=max(tmp,q3.top()[0]);
			ull res=ull(tmp)*l;
			ans^=res;
		}

		cout<<ans<<endl;
	}

	return 0;
}