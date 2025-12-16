#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
const int N=5e4+5;
int typ,T,n,m,mm,cnt,ans,sum,a[N],f[2*N];
struct node{
	int now,a;
	double b;
}b[N];
bool cmp(node x,node y){
	if(x.b!=y.b)return x.b>y.b;
	return x.a>y.a;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>typ>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int s=0;s<(1<<n);s++){
			cnt=0,mm=m;
			memset(f,0,sizeof(f));
			for(int i=1;i<=n;i++)b[i]=node{0,a[i],1.0*a[i]};
			for(int i=1;i<=n;i++){
				if((s>>(i-1))&1){
					b[i].now=1;
					b[i].b/=1.0;
				}
				else{
					b[i].now=2;
					b[i].b/=2.0;
				}
				sum+=b[i].now;
			}
			sum=min(m,sum);
			sort(b+1,b+1+n,cmp);
			for(int i=1;i<=n;i++)
				for(int j=sum;j>=b[i].now;j--)
					f[j]=max(f[j],f[j-b[i].now]+b[i].a);
			for(int i=1;i<=n;i++)
				if(mm>=b[i].now){
					mm-=b[i].now;
					cnt+=b[i].a;
				}
			if(cnt==f[sum])ans++;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
