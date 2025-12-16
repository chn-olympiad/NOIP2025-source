#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define pii pair<ll,ll>
#define mp make_pair
#define A first
#define B second
using namespace std;
const int N=5e4+10;
ll n,Q,a[N],sum[N],ans[N];	
pii q[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++){
		sum[i]=a[i]+sum[i-1];
	}
	int x;
	cin>>Q;
	if(n<=1000){
		while(Q--){
			ull Ans=0;
			int l,r;scanf("%d%d",&l,&r);
			for(int i=1;i<=n;i++){
				ll ret=-1145141919810114514;
				for(int j=1;j<=i;j++){
					for(int k=i;k<=n;k++){
						if(k-j+1>r)break;
						if(k-j+1<l)continue;
						ret=max(ret,sum[k]-sum[j-1]);
					}
				}
				Ans^=(ull)i*(ull)ret;
			}
			cout<<Ans<<"\n";
		}
	}else{
		while(Q--){
			scanf("%d",&x);scanf("%d",&x);
			ull Ans=0;
			int l=1,r=0;
			for(int i=1;i<=n;i++){
				if(i+x-1<=n){
					ll s=sum[i+x-1]-sum[i-1];
					while(l<=r&&q[r].A<=s)r--;
					q[++r]=mp(s,i);
				}
				if(i-q[l].B+1>x)l++;
				Ans^=(ull)i*(ull)q[l].A;
			}
			cout<<Ans<<"\n";
		}
	}
	return 0;
}
