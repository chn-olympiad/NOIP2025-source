#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e3+5; 
const int inf=0x3f3f3f3f3f3f3f3f;
const int MOD=998244353;
int n,m,a[N],b[N],f[N],res=0;
struct node{
	int x,y;
	bool operator<(const node&p)const{
//		x:y>x1:y1
//		yx1>xy1;
		return x*p.y>p.x*y || (x*p.y==p.x*y && x>p.x);
	}
}s[N];
struct nod{
	int x,id;
	bool operator< (const nod&p){
		return x<p.x || (x==p.x&&id<p.id); 
	}
}d[N];
int qpow(int a,int b){
	if(b<0) return 0;
	int ret=1;
	while(b){
		if(b&1) ret=ret*a%MOD;
		a=a*a%MOD;
		b>>=1;
	} 
	return ret;
}
void cnt(){
	int s1=0;
	for(int i=1;i<=m;i++) f[i]=-inf;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=b[i];j--){
			f[j]=max(f[j],f[j-b[i]]+a[i]);
		}
	}
	for(int i=0;i<=m;i++) s1=max(s1,f[i]);
	int sum=0,v=m;
	for(int i=1;i<=n;i++){
		s[i].x=a[i];
		s[i].y=b[i];
	}
	sort(s+1,s+1+n); 
	for(int i=1;i<=n;i++){
		if(v>=s[i].y){
			v-=s[i].y;
			sum+=s[i].x;
		}
	}
	if(sum==s1) res++;
}
void dfs(int x){
	if(x>n){
		cnt();
		return;
	}
	for(int i=1;i<=2;i++){
		b[x]=i;
		dfs(x+1);
	} 
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int id,T;
	cin>>id>>T;
	if(id<=5){
		while(T--){
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			res=0;
			dfs(1);
			cout<<res<<"\n";
		}//4*5
	}else if(id==16||id==18){
		while(T--){
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			cout<<qpow(2,n)<<"\n";
		}//4*2
	}else if(id==17){
		while(T--){
			cin>>n>>m;
			int c=0;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			sort(a+1,a+1+n);
			if(a[1]*2>a[2]) c++;
			cout<<qpow(2,n)-c<<"\n";
		}//4*0
	} else if(id>=7&&id<=9) {
		while(T--){
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			sort(a+1,a+1+n,greater<int>());
			res=0;
			//最大值体积为2的 
			for(int i=2;i<=n;i++){
				if(a[i]*2<=a[1]){
					int l=i+1,r=n,ans=0;
					while(l<=r){
						int mid=l+r>>1;
						if(a[mid]+a[i]>a[1]) l=mid+1;
						else ans=mid,r=mid-1;
					}
					res+=qpow(2,n-ans+1);
					res%=MOD;
				}
			}
			//最大值为两个体积为1的
			//钦定第一个体积为1的（保证这个为性价比最大），大于第一个的体积为2，小于第一个的选任意多个为1
			// 
			res+=qpow(2,n-1)-1;
			res%=MOD;
			for(int i=2;i<=n;i++){
				if(a[i]*2<=a[1]) break;
				int l=i+1,r=n,ans=0;
				while(l<=r){
					int mid=l+r>>1;
					if(a[mid]+a[i]>a[1]) ans=mid,l=mid+1;
					else r=mid-1;
				}
				res+=max(qpow(2,ans-i)-1,0ll)*qpow(2,n-ans)%MOD;
				res%=MOD;
			}
			cout<<res<<"\n";
		}//0
	}
	return 0;
 }

/*
0 1
3 2
1 3 5

20 2
391294540 234525582 236856193 42898097 234525582 247167973 365358629 406827422 236742188 325172753 290066070 207037547 236856193 247167973 203413711 239765246 246199885 353694981 238182053 325172753
*/
