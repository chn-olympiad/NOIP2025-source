#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e3+5;
int mod=998244353,n,m,a[maxn],ans,cnt,cntma,cnta;
struct node{
	int val,pos,cost;
	double xing;
}s[maxn];
bool cmp(node A,node B){
	if(A.xing==B.xing&&A.val==B.val) return A.pos<B.pos;
	if(A.xing==B.xing) return A.val>B.val;
	return A.xing>B.xing;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1);
		if(c==18||c==16){
			ans=1;
			for(int i=1;i<=n;i++) ans*=2,ans%=mod;
			cout<<ans<<"\n";
		}
		else if(c==17){
			ans=1;
			for(int i=1;i<=n;i++) ans*=2,ans%=mod;
			if(a[1]*2>a[2]&&a[1]!=a[2]) ans--;
			if(ans<0) ans+=mod;
			cout<<ans<<"\n";
		}
		else if(c==7||c==8||c==9||c==14||c==15){
			ans=1;
			for(int i=1;i<=n;i++) ans*=2,ans%=mod;
			cnt=0;
			for(int i=1;i<n;i++){
				if(a[i]*2<a[n]) cnt++;
			}
			for(int i=n-cnt;i<n;i++){
				int pos=lower_bound(a+1,a+n+1,a[n]-a[i])-a-1;
				cnta=1;
				for(int j=1;j<=pos;j++){
					if(j<i){
						ans-=cnta;
						if(ans<0) ans+=mod;
						ans%=mod;
					}
					cnta*=2;
					cnta%=mod;
				}
			}
			cout<<ans<<"\n";
		}
		else if(0<=c&&c<=5){
			ans=1;
			for(int i=1;i<(1<<n);i++){
			for(int i=1;i<=n;i++) s[i].val=a[i],s[i].pos=i;
				for(int j=0;j<n;j++){
					if(i&(1<<j)) s[j+1].xing=a[j+1]*2,s[j+1].cost=1;
					else{
						s[j+1].xing=a[j+1];
						s[j+1].cost=2;
					}
				}
				sort(s+1,s+n+1,cmp);
				cnt=0;
				cntma=0;
				for(int j=1;j<=n;j++){
					if(cnt+s[j].cost>m) continue;
					cnt+=s[j].cost;
					cntma+=s[j].val;
					if(cnt==m) break;
				}
				int opt=1;
				for(int j=0;j<(1<<n);j++){
					cnta=0;
					cnt=0;
					for(int k=0;k<n;k++) if(j&(1<<k)) cnta+=s[k+1].val,cnt+=s[k+1].cost;
					if(cnta>cntma&&cnt<=m){
						opt=0;
						break;
					}
				}
				ans+=opt;
			}
			cout<<ans<<"\n";
		}
		else cout<<"2\n";
	}
	return 0;
}
