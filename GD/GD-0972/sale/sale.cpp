# include<bits/stdc++.h>
# define int long long 
using namespace std;
int a[1000001],n,c,T,w[1000001],ans,m,SA;
struct Node{int w,a;}PX[1000001];
bool cmp(Node a,Node b){
	if(a.a*2/a.w!=b.a*2/b.w)return a.a*2/a.w>b.a*2/b.w;
	return a.a>b.a;
}
int qzh1[101],qzh2[101],N1,N2;
void sous(int x){
	if(x==n+1){
		N1=N2=0;
		for(int i = 1;i<=n;i++)PX[i]={w[i],a[i]};
		for(int i = 1;i<=n;i++)qzh1[i]=qzh2[i]=0;
		for(int i = 1;i<=n;i++)
		if(w[i]==1)	++N1,qzh1[N1]=qzh1[N1-1]+a[i];
			else 	++N2,qzh2[N2]=qzh2[N2-1]+a[i];
		sort(PX+1,PX+n+1,cmp);
		
		int sum=0,ye=m,mx=0;
		for(int i = 1;i<=n;i++)if(ye>=PX[i].w)ye-=PX[i].w,sum+=PX[i].a;
		for(int i = 0;i<=min(n,m);i++){
			//¼¸¸öw=1
			mx=max(mx,qzh1[i]+qzh2[min((m-i)/2,n)]); 
		}
		if(sum==mx)ans++;
		return;
	}
	w[x]=1,sous(x+1),w[x]=2,sous(x+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>m,ans=0;
		SA=1;
		for(int i = 1;i<=n;i++)cin>>a[i];
		for(int i = 2;i<=n;i++)SA&=(a[i]==a[i-1]);
		if(SA==1){
			ans=1;
			for(int i=1;i<=n;i++)ans=ans*2%998244353;
			cout<<ans;
			continue;
		}
		sort(a+1,a+n+1,[&](int a,int b){return a>b;});
		sous(1);
		cout<<ans<<"\n";
	}
}
