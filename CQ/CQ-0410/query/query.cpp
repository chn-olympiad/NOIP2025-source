#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
const long long INF=0x3f3f3f3f3f3f3f3f;
int n,q,x,y,cnt,a[N],aa[N];
__int128 mod=1,res,ans,pre[N];
void write(){
	cnt=0;
	while(ans){
		aa[++cnt]=ans%10;
		ans/=10;
	}
	for(int i=cnt;i;i--){
		printf("%d",aa[i]);
	}
	printf("\n");
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	for(int i=1;i<=64;i++){
		mod*=2ll;
	}
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
		pre[i]=pre[i-1]+a[i];
	}
	scanf("%d",&q);
	while(q--){
		scanf("%d%d",&x,&y);
		ans=0;
		for(int i=1;i<=n;++i){
			res=-INF;
			for(int len=x;len<=y;++len){
				int ll=max(1,i+1-len),rr=min(i,n-len+1);
				for(int l=ll;l<=rr;++l){
					int r=l+len-1;
					res=max(res,pre[r]-pre[l-1]);
				}
			}
			res=1ll*i*res;
			if(res<0) res=1ll*res+mod;
			ans^=res;
		}
		write();
	}
	return 0;
}
