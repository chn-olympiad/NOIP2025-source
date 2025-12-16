#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int rd(){char t;int res=0,f=1;
	while(t<'0'||t>'9'){if(t=='-')f=-1;t=getchar();}
	while('0'<=t&&t<='9')res=res*10+t-'0',t=getchar();
	return res*f;
}void wt(int x){
	if(x<0)x=-x,putchar('-');
	if(x>9)wt(x/10);putchar(x%10+'0');
return;}
const int N=5e3+100;
int n,m;
struct node{
	int a,w;
}a[N];
int ans=0;
bool cmp(node xx,node yy){return xx.a*yy.w<yy.a*xx.w;}
void dfs(int stp){
	if(stp==n+1){
		sort(a+1,a+1+n,cmp);
		int mx2=0,mn1=1e18,sum=0;
		for(int i=1;i<=n;i++){
			sum+=a[i].w;
			if(a[i].w==2)mx2=max(mx2,a[i].a);
			else{
				if(mn1+a[i].a<mx2&&sum+1>=m){return;}
				mx2=0,mn1=min(mn1,a[i].a);
			}
		}ans++;return;
	}a[stp].w=1;dfs(stp+1);
	a[stp].w=2;dfs(stp+1);
return;}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int opp=rd(),T=rd();while(T--){
		n=rd(),m=rd();ans=0;
		for(int i=1;i<=n;i++)a[i].a=rd();
		dfs(1);wt(ans),putchar(endl);
	}
	//fclose(stdin);
	//fclose(stdout);
	return 0;
}

