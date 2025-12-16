#include<bits/stdc++.h>
using namespace std;
const int N=5005,P=998244353;
int c,T,n,m,a[N],o1,o2,oo,o3,vis[N],ans;
int pw[N];
struct op{
	int a,w,id;
	bool operator<(const op &A)const{
		if(a*A.w!=A.a*w)return a*A.w<A.a*w;
		if(a!=A.a)return a<A.a;
		return id<A.id;
	}
}b[N];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T,pw[0]=1;
	for(int i=1;i<N;i++)pw[i]=pw[i-1]*2%P;
	while(T--){
		scanf("%d%d",&n,&m),ans=0;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(c==18){
			ans=1;
			for(int i=1;i<=n;i++)ans=ans*2%P;
			cout<<ans<<"\n";
			continue;
		}else if(c==16){
			sort(a+1,a+n+1);
			for(int i=1;i<=n;i++){
				if(a[i]>=a[1]*2)break;
				ans=(ans+pw[n-i])%P;
			}
			ans=(pw[n]-ans+P)%P;
			cout<<ans<<"\n";
			continue;
		}
		for(int S=0;S<(1<<n);S++){
			for(int j=1;j<=n;j++){
				if((S>>j-1)&1)b[j]={a[j],2,j};
				else b[j]={a[j],1,j};
			}
			sort(b+1,b+n+1),o1=o2=1e9+7,o3=oo=0;
			for(int i=n;i>=1;i--){
				if(oo+b[i].w<=m)oo+=b[i].w,vis[i]=1;
				else vis[i]=0;
			}
			for(int i=n;i>=1;i--){
				if(vis[i]==0&&b[i].w==2){
					o3=max(o3,b[i].a);
				}else if(vis[i]==1&&b[i].w==1){
					o2=o1,o1=b[i].a;
				}
			}
			if(oo!=m)o2=o1,o1=0;
			if(o2+o1>=o3)++ans;		
		}
		cout<<ans<<"\n";	
	}
	return 0;
}
