#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
const int mod=998244353;
int a[N],sum,n,m,i,x,fl,j,c,T,d[N],w,p,ans,f[N],k,ma;
inline int poow(int a,int p){
	int sum=1;
	while(p){
		if(p&1)sum*=a,sum%=mod;
		p/=2;
		a=a*a;
		a%=mod;
	}
	return sum;
}
struct Node{
	int x,y;
}b[N];
bool cmp(Node a,Node b){
	return a.y>b.y||a.y==b.y&&a.x>b.x;
}
inline void work(){
	cin>>n>>m;
	for(i=1;i<=n;i++)cin>>a[i];
	sort(a+1,a+1+n);
	if(a[1]==a[n]){
		cout<<poow(2,n)<<"\n";
		return ;
	}
	if(n<=10){
		sum=0;
		for(i=0;i<(1<<n);i++){
			x=i;w=m;
			ans=0;
			for(j=1;j<=n;j++)
				b[j].x=(x%2+1),b[j].y=a[j]*(2/b[j].x),x/=2;
			sort(b+1,b+1+n,cmp);
			for(j=1;j<=n;j++){
				if(w>=b[j].x){
					w-=b[j].x;
					ans+=b[j].y/(2/b[j].x);
				}
				if(w==0)break;
			}
			ma=0;
			for(j=0;j<=m;j++)f[j]=0;
			for(j=1;j<=n;j++)
			  for(k=m;k>=b[j].x;k--)
			    f[k]=max(f[k],f[k-b[j].x]+b[j].y/(2/b[j].x)),ma=max(ma,f[k]);
			if(ma==ans)sum++;
		}
		cout<<sum<<"\n";
	}
	else{
		if(m==2){
		
			if(a[n]>=a[n-1]+a[n-2])sum=poow(2,n-1);
			sum+=poow(2,n-2);
		}
		else{
			sum=poow(2,n);
			for(int i=1;i<=n;i++)
			  if(a[i]!=a[1]){
			  	k=i;
			  	break;
			  }
			if(k==2&&m==2*n-2&&a[1]*2>a[2])sum--;
		}
		cout<<sum<<"\n";
	}
	return ;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio();
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--)work();
	return 0;
}
