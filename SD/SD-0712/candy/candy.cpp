#include<bits/stdc++.h>
#define f(i,a,b) for(auto i=a;i<=b;i++)
using namespace std;const int maxn=1e5+10;
int x[maxn][5],mn=INT_MAX,b[maxn];
int main(){ios::sync_with_stdio(false);cin.tie(0);cout.tie(0); 
	freopen("candy.in","r",stdin);freopen("candy.out","w",stdout);
	int n;long long m,ans=0,ans1=0;
	cin>>n>>m;
	f(i,1,n) cin>>x[i][1]>>x[i][2],mn=min(mn,x[i][1]+x[i][2]),b[i]=x[i][1];
	sort(b+1,b+1+n);long long M=m,p=0,s=0;
	f(i,1,n){
		if(M-b[i]<0) break;
		M-=b[i];p=i;
	}ans=p,ans1=p+M/mn*2;
	for(int i=p;i>=1;i--){
		M+=b[i];
		ans=M/mn*2+i-1;ans1=max(ans,ans1);
	}cout<<ans1<<'\n';
	return 0;
}
