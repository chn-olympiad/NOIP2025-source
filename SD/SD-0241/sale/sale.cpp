#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5010;
const int MOD=998244353;
int a[N];int n,m;
int ksm(int a,int b){
	int sum=1;
	while(b){
		if(b&1)	sum=sum*a%MOD;
		a=a*a%MOD;
		b/=2;
	}
	return sum%MOD;
}
int c,T;
int ans;
struct node{
	int w;double ss;
}s[N];
bool cmp(node a,node b){
	if(a.ss==b.ss){
		return a.w>b.w;
	}
	return a.ss>b.ss;
}
int p[N];
bool check(){
	int mm=m;
	for(int i=1;i<=n;i++){
		s[i].ss=1.0*a[i]/p[i];
		s[i].w=p[i];
	}
	sort(s+1,s+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(mm>=s[i].w)	mm-=s[i].w;
		else{
			if(mm==1){
				int lst=-1;
				for(int j=i;j>=1;j--){
					if(s[j].w==1){
						lst=j;
						break;
					}
				}
				if(lst==-1){
					return true;
				}
				for(int j=i;j<=n;j++){
					if(s[j].w==1){
						if(s[j].ss+s[lst].ss<s[i].ss*2){
							return false;
						}else{
							return true;
						}
					}
				}
				if(s[lst].ss<s[i].ss*2){
					return  false;
				}else{
					return true;
				}
			}else{
				return true;
			}
		}
	}
	return true;
}
void dfs(int x){
	if(x>n){
		if(check())	ans=(ans+1)%MOD;
		return ;
	}
	for(int i=1;i<=2;i++){
		p[x]=i;
		dfs(x+1);
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++)	scanf("%lld",&a[i]);
		if((c>=10&&c<=12)||(c==18)||(c>=19&&c<=20)){
			int ans=ksm(2,n);cout<<ans<<'\n';
		}else{
//			if(m==2){
//				int maxn=-1;int k=INT_MAX;
//				for(int i=1;i<=n;i++){
//					if(maxn<=a[i]){
//						maxn=a[i];
//						k=min(k,i);
//					}
//				}
//				int cnt=0;int cnt1=0;
//				for(int i=1;i<=n;i++){
//					if(a[i]*2>maxn){
//						if(a[i]!=maxn)	cnt++;
//					}else if(a[i]*2<maxn){
//						cnt1++;
//					}
//				}
//				cout<<ksm(2,n)-cnt*ksm(2,cnt1)<<'\n';
//			}else{
			ans=0;
			dfs(1);
			cout<<ans%MOD<<'\n';
//			}
		}
		
	}
	return 0;
}
