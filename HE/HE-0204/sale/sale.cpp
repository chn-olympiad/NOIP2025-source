#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5500,mod=998244353;
int n,m,a[N],c,t;
bool cmp(int x,int y){
	return x<y;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		int ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+1+n,cmp);
		if(m==2){
			int id=-1,idx=-1;
			for(int i=1;i<=n;i++){
				if(a[i]==a[n]){
					id=i;
					break;
				}
			}
			int len=n-id+1;
			for(int i=1;i<=n;i++){
				if(a[i]>=a[n]/2){
					idx=i;
					break;
				}
			}
			if(id!=-1&&idx!=-1){
				int cntd=1,cntx=1;
				for(int i=2;i<idx;i++){
					cntd*=i,cntd%=mod;
				}
				for(int i=2;i<idx;i++){
					cntx*=i,cntx%=mod;
					int op=1;
					for(int j=2;j<=idx-i-1;j++){
						op*=j;
					}
					ans+=(cntd/(cntx*op));
					ans%=mod;
				}
				int cntdd=1,cntxx=1;
				for(int i=2;i<=len;i++){
					cntdd*=i,cntdd%=mod;
				}
				for(int i=2;i<=len;i++){
					cntxx*=i,cntxx%=mod;
					int op=1;
					for(int j=2;j<=len-i;j++){
						op*=j;
					}
					ans+=(cntdd/(cntxx*op));
				}
				int cntddd=1,cntxxx=1;
				for(int i=2;i<=id-idx;i++){
					cntddd*=i,cntddd%=mod;
				}
				for(int i=2;i<=id-idx;i++){
					cntxxx*=i,cntxxx%=mod;
					int op=1;
					for(int j=2;j<=id-idx-i;j++){
						op*=j;
					}
					ans+=(cntddd/(cntxxx*op));
					ans%=mod;
				}
			}
			cout<<ans<<"\n";
			continue;
		}else if(a[1]==a[n]){
			if(a[n]>n){
				cout<<"0\n";
				continue;
			}else{
				int cnt=1;
				for(int i=2;i<=n;i++){
					cnt*=i;
					cnt%=mod;
				}
				int cntn=1;
				for(int i=2;i<=a[n];i++){
					cntn*=i;
					cntn%=mod;
				}
				int cntan=1;
				for(int i=2;i<=n-a[n];i++){
					cntan*=i;
					cntan%=mod;
				}
				ans=cnt/(cntn*cntan);
				cout<<ans<<"\n";
				continue;
			}
		}
		cout<<"0\n";
	}
	return 0;
}
