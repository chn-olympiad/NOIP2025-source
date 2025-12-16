//query:对于task 6&7，单调队列，10pts
//评测机加油，会不会挂就看你了 
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=50005;
int n,qu,L,R,a[N],s[N],ans[N];
unsigned long long anss;
int q[2*N],l,r;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;++i){cin>>a[i]; s[i]=s[i-1]+a[i];}
	cin>>qu;
	while(qu--){
		cin>>L>>R;
		if(L!=R){cout<<"\n";continue;}
		l=1,r=1; q[1]=0,q[0]=0;
		for(int i=1;i<=n;++i){  //右端点
			//出队
			while(i-q[l]>2*L-1&&l<r)  l++;
			while(s[q[r-1]]-s[max(0ll,q[r-1]-L)]<s[i]-s[max(0ll,i-L)]&&r>l) r--;
			q[r]=i;
			if(i>=L) ans[i-L+1]=s[q[l]]-s[q[l]-L];
		}
		for(int i=1+n;i<=n+L-1;++i){
			while(i-q[l]>2*L-1) l++;
			ans[i-L+1]=s[q[l]]-s[q[l]-L];
		}
		for(int i=1;i<=n;++i) anss=anss^(1ull*i*ans[i]);
		cout<<anss<<endl;
	}
	return 0;
}
