#include<bits/stdc++.h>
#define ll long long
#define sy(f,r,l) for(int f=r;f<=l;f++)
using namespace std;
ll mod=998244353;
int c,t,n,m;
ll a[50100],b[50100];
int s[50114],l[50514],f[50145],r[50451];
int e[5010][5010];
ll e1[5001];
bool cmp(ll a,ll b){
	return a>b;
}
ll xyj(ll a,ll b){
	if(a<b)return 0;
	e[a][0]=1;
	e[a][1]=a;
	if(e[a][b])return e[a][b];
	memset(e1,0,sizeof(e1));
	e1[1]=a;
	int e2=1;
	sy(i,2,a){
		sy(j,1,e2)e1[j]*=a-i+1;
		for(int j=e2;j>=1;j--){
			e1[j-1]+=e1[j]%i;
			e1[j]/=i;
		}
		sy(j,1,e2){
			e1[j+1]+=e1[j]/mod;
			e1[j]%=mod;
			if(e1[e2+1])e2++;
		}
		e[a][i]=e1[1];
	}
	return e[a][b];
}
bool lv(int x,int y,int z){
	x=b[x]/4;
	y=b[y]/2;
	z=b[z]/4;
	if(y>x+z)return 1;
	return 0;
}
int find(int x){
	int l1=1,r1=x,mid,p=f[x];
	while(l1<=r1){
		mid=(l1+r1)/2;
		if(lv(mid,x,p))r1=mid-1;
		else l1=mid+1;
	}
	return f[r1];
}
int ob(int x){
	int x4=1;
	sy(i,1,x)x4=x4*2%mod;
	return x4;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		memset(s,0,sizeof(s));
		memset(l,0,sizeof(l));
		memset(a,0,sizeof(a));
		memset(b,0,sizeof(b));
		memset(f,0,sizeof(f));
		memset(r,0,sizeof(r));
		ll ans1=0;
		sy(i,1,n){
			scanf("%lld",&a[i]);
			b[i]=a[i]*4;
			b[n+i]=a[i]*2+1;
		}
		sort(b+1,b+2*n+1,cmp);
		sy(i,1,2*n){
			if(b[i]%2==0){
				s[i]=s[i-1]+1;
				l[i]=l[i-1];
			}
			else{
				s[i]=s[i-1];
				l[i]=l[i-1]+1;
			}
		}
		int x1=2*n+1;
		int x6=x1;
		for(int i=2*n;i>=1;i--){
			f[i]=x1;
			if(b[i]%2==0)x1=i;
			if(b[i]!=b[i+1])x6=i;
			r[i]=x6;
		}
		r[2*n+1]=2*n+1;
		sy(i,m,2*n){
			if(b[i]%2==0)continue;
			int k=r[find(i)];
			if(k>i)continue;
			sy(y,0,(m-1)/2){
				int x=m-1-2*y;
				ll x7=(xyj(s[i-1]-l[i],x-l[i]+y+1)-xyj(s[k-1]-l[i],x-l[i]+y+1)+mod)%mod*xyj(l[i-1],y);
				x7=x7*ob(n-s[i])%mod;
				ans1=(ans1+x7)%mod;
			}
		}
		cout<<(ob(n)+mod-ans1)%mod<<endl;
	}
	return 0;
}
