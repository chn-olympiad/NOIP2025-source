#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5005;
const int mod=998244353;
int c,T,n,m,ans,a[N],w[N],p[N];
int jc[N];
ll s[N];
int ksm(int a,int b){
	int rs=1;
	while(b){
		if(b&1)rs=1ll*rs*a%mod;
		a=1ll*a*a%mod;
		b>>=1;
	}
	return rs;
}
bool cmp(int x,int y){
	if(a[x]*w[y]==a[y]*w[x])return a[x]==a[y]?x<y:a[x]>a[y];
	return a[x]*w[y]>a[y]*w[x];
}
void dfs(int u){
	if(u==n+1){
		for(int i=1;i<=n;i++)p[i]=i;
		sort(p+1,p+n+1,cmp);
		int now=0,lst=-1,lim=0;
		for(int i=1;i<=n;i++){
			if(now>=m-1)break;
			now+=w[p[i]];
			lim=i;
			if(w[p[i]]==1)lst=i;
		}
		if(now!=m-1||lst==-1)return;
		int tmp1=0,tmp2=0;
		for(int i=lim+1;i<=n;i++){
			if(w[p[i]]==1&&tmp1==0)tmp1=i;
			if(w[p[i]]==2&&tmp2==0)tmp2=i;
		}
		ans+=(a[p[tmp2]]>a[p[lst]]+a[p[tmp1]]);
		return;
	}
	w[u]=1;
	dfs(u+1);
	w[u]=2;
	dfs(u+1);
}
void brute(){ans=0;dfs(1);cout<<ksm(2,n)-ans<<'\n';}
void solve2(){
	sort(a+1,a+n+1);
	int cnt=0;
	for(int A=n-1;A>=1;A--){
		if(a[A]*2<=a[n])continue;
		(cnt+=1)%=mod;
		for(int B=A-1;B>=1;B--){
			if(a[n]<=a[A]+a[B])continue;
			(cnt+=ksm(2,B-1))%=mod;
		}
	}
	cout<<(ksm(2,n)-cnt+mod)%mod<<'\n';
}
void solvem(){
	sort(a+1,a+n+1);
	int cnt=0;
	s[n+1]=0;
	for(int i=n;i>=1;i--)s[i]=s[i+1]+a[i];
	for(int i=1;i<=n;i++)w[i]=2;
	for(int i=1;i<=n;i++){
		w[i]=1;
		for(int j=1;j<=n;j++)p[j]=j;
		sort(p+1,p+n+1,cmp);
		ll sum=0;
		for(int j=1;j<n;j++)sum+=a[p[j]];
		if(sum<s[1]-a[i])cnt++;
		w[i]=2;
	}
	cout<<(ksm(2,n)-cnt+mod)%mod<<'\n';
}
int C(int x,int y){
	return 1ll*jc[x]*ksm(jc[y],mod-2)%mod*ksm(jc[x-y],mod-2)%mod;
}
void solveB(){
	int cnt=0;
	m--;
	sort(a+1,a+n+1);
	for(int c1=2-(m&1);c1<=m&&c1<n;c1+=2){
		for(int mn1=1;mn1<=n;mn1++){
			for(int mx2=mn1+1;mx2<=n;mx2++){
				if(n-mx2+1>c1)continue;
				if(a[mx2]<=a[mn1])continue;
				if(mx2-mn1-1+n-mx2+1<c1)continue;
				(cnt+=C(mx2-mn1-1,c1-(n-mx2+1)))%=mod;
//				cout<<mn1<<' '<<mx2<<'\n';
			}
		}
//		(cnt+=C(n,c1)-1)%=mod;
//		cout<<c1<<"个1有"<<C(n,c1)-1<<"个不合法的\n";
	}
	cout<<(ksm(2,n)-cnt+mod)%mod<<'\n';
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	jc[0]=1;
	for(int i=1;i<N;i++)jc[i]=1ll*jc[i-1]*i%mod;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(n==1){cout<<"2\n";continue;}
		if(c==18||m==2*n-1){cout<<ksm(2,n)<<'\n';continue;}
		if(n<=10){brute();continue;}
		if(m==2){solve2();continue;}
		if(m==2*n-2){solvem();continue;}
	}
	return 0;
}

