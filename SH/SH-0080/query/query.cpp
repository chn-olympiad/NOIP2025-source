#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;

const int N=500009,NUMQ=1209;
int n,numq;
int a[N];
struct Q{int l,r,id;} q[NUMQ];

namespace solven2q{

const int N=3009,NUMQ=50+9;
const ll INF=1e9;
ll sum1[N],sum2[N];
ll LG2[N];
ll st[N][39];

ll req(int l,int r){
	int len=r-l+1;
	int k=LG2[len];
	ll res=min(st[l][k],st[r-(1<<k)+1][k]);
//	cout<<k<<endl;
//	cout<<st[l][k]<<endl;
//	cout<<"st"<<l<<" "<<r<<" "<<res<<endl;
	return res;
}
void solve(){
	sum1[0]=0,sum2[n+1]=0;
	for(int i=1;i<=n;i++)sum1[i]=sum1[i-1]+a[i];
	for(int i=n;i>=1;i--)sum2[i]=sum2[i+1]+a[i];
	LG2[1]=0;LG2[2]=1;for(int i=2;i<=n+1;i++)LG2[i]=LG2[i/2]+1;
	for(int i=1;i<=n;i++)st[i][0]=sum2[i];st[n+1][0]=0;
	for(int k=1;k<=LG2[n+1];k++)
		for(int i=1;i<=n+1;i++)
			if(i+(1<<(k-1)) <=n+1)st[i][k]=min(st[i][k-1],st[i+(1<<(k-1))][k-1]);
			else st[i][k]=st[i][k-1];
	cin>>numq;
	for(int t=1;t<=numq;t++){
		ull ans=0;
		for(int i=1;i<=n;i++){
			ll res=-INF;
			for(int x=1;x<=i;x++){
				int l_=max(i,q[t].l+x-1),r_=min(n,q[t].r+x-1);
				if(l_>r_)continue;
				ll tmp=sum1[n]-sum1[x-1]-req(l_+1,r_+1);
				res=max(res,tmp);
			}
//			cout<<t<<" "<<i<<" "<<res<<endl;
			ans^=(ull)((ull)res*(ull)i);
		}
		cout<<ans<<endl;
	}
}
}

/*
10
1 2 3 4 5 6 7 8 9 10
4
1 1
2 2
3 3
7 7
*/

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	cin>>numq;
	for(int i=1;i<=n;i++){
		cin>>q[i].l>>q[i].r;
		q[i].id=i;
	}
	if(n<=3000&&numq<=50)solven2q::solve();
	return 0;
}
