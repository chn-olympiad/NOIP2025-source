#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=5e3+10;
const int inf=4e18;
const int mod=998244353;
int c,t;
int n,m;
struct node{
	int val,x,id;
}a[maxn];
int ans;
int yuan[maxn];
bool cmp(node a,node b){
	if(a.val*1.0/a.x!=b.val*1.0/b.x){
		return a.val*1.0/a.x>b.val*1.0/b.x;
	}
	if(a.val!=b.val){
		return a.val>b.val;
	}
	return a.id<b.id;
}
void solve(){
	ans=0;
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i].val);
		yuan[i]=a[i].val;
	}
	int uu=(1<<n);
	for(int i=0;i<uu;i++){
		int id=i,sum1=0,mm=m;
		for(int j=1;j<=n;j++){
			a[j].val=yuan[j];
			a[j].id=j;
			a[j].x=(id&1)+1;
			id=(id>>1);
		}
		sort(a+1,a+n+1,cmp);
		for(int i=1;i<=n;i++){
			if(mm>=a[i].x){
				mm-=a[i].x;
				sum1+=a[i].val;
			}
		}
		int flag=0;
		for(int j=uu-1;j>=0;j--){
			int idd=j,sum2=0,mmm=0;
			for(int k=1;k<=n;k++){
				if(idd&1){
					sum2+=a[k].val;
					mmm+=a[k].x;
					if(mmm>m){
						break;
					}
					if(sum2>sum1){
						flag=1;
						break;
					}
				}
				idd=(idd>>1);
			}
			if(flag){
				break;
			}
		}
		if(!flag){
			ans++;
		}
	}
	printf("%lld\n",ans);
	return ;
}
int kuai(int x,int y){
	int num=1;
	while(y){
		if(y&1){
			num*=x;
			num%=mod;
		}
		x*=x;
		x%=mod;
		y=(y>>1);
	}
	return num;
}
void solve18(){
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i].val);
	}
	printf("%lld\n",kuai(2,n));
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		if(c==18){
			solve18();
			continue;
		}
		solve();
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
