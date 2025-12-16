#include<bits/stdc++.h>
using namespace std;
#define ll long long
int n,m,p1[5010],p2[5010],f[10010],b[10010],c[10010],d[10010],C[5010][5010],pw[5010];
ll ans;
const int V=5000,mod=998244353;
struct node{
	ll x;
	int y,z,id;
}a[10010];
bool cmp(node x,node y){
	if(x.x==y.x){
		if(x.y==y.y) return x.id<y.id;
		return x.y>y.y;
	} 
	return x.x>y.x;
}
signed main(){
//	system("fc sale.out sale11.ans"); return 0;
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	pw[0]=1;
	for(int i=1;i<=V;i++) pw[i]=pw[i-1]*2%mod;
	for(int i=0;i<=V;i++){
		C[i][0]=1;
		for(int j=1;j<=i;j++) C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
	}
	int T;
	cin>>T>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].x; a[i].id=i;
			a[i+n].x=a[i].x*2; a[i+n].id=i;
			a[i].y=a[i+n].y=a[i].x;
		}
		sort(a+1,a+2*n+1,cmp);
		for(int i=1;i<=2*n;i++){
			if(!p1[a[i].id]) p1[a[i].id]=i,a[i].z=1;
			else p2[a[i].id]=i,a[i].z=2;
		}
		for(int i=1;i<=n;i++) b[p2[i]]++,c[p1[i]]++;
		for(int i=1;i<=2*n;i++) b[i]+=b[i-1];
		for(int i=2*n;i>=1;i--) c[i]+=c[i+1];
		for(int j=1;j<=2*n+1;j++){
			if(j==2*n+1 || a[j].z==1){
				f[j]=pw[c[j+1]];
			}
		}
		for(int j=2*n;j>=1;j--) f[j]=(f[j]+f[j+1])%mod;
		for(int i=1;i<=n;i++){
			d[p1[i]+1]++;
			d[p2[i]]--;
		}
		for(int i=1;i<=2*n;i++) d[i]+=d[i-1];
		for(int i=1;i<=2*n;i++){
			if(a[i].z==2) continue;
			int x=b[i-1],y=d[i];
			if(m-x<2) continue;
			m-=x+2;
			int w=0,w2=0,j=i+2;
			for(int k=i+1;k<=2*n;k++){
				if(a[k].z==1) continue;
				if(m-w*2-w2<0 || a[k].x*2<=a[i].x) break;
				j=max(j,k+1);
				while(j<=2*n+1 && a[k].x*2<=a[i].x+a[j].x) j++;
				
				if(p1[a[k].id]<i) y--;
				
				int v=m-w*2-w2;
				if(v<=x+y) ans=(ans+1ll*C[x+y][v]*f[j])%mod;
				
				if(p1[a[k].id]>i) w++;
				else if(p1[a[k].id]<i) w2++,y++;
			}
			m+=x+2;
		}
		
		
		cout<<(pw[n]-ans+mod)%mod<<'\n';
		for(int i=0;i<=2*n+2;i++) b[i]=c[i]=a[i].x=a[i].id=f[i]=d[i]=0;
		for(int i=0;i<=n+1;i++) p1[i]=p2[i]=0;
	}
	return 0;
}
