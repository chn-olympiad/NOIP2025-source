#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m;
int a[15];
struct candy{
	int op,bi,id,now;
}s[15];
int c,t;
bool cmp(candy x,candy y){
	if(x.bi!=y.bi) return x.bi>y.bi;
	else if(x.op!=y.op) return x.op>y.op;
	else return x.id<y.id;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		int ans=0;
		int mx=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=0;i<=(1<<n)-1;i++){
			int sum=0;
			int cnt=m;
			for(int j=1;j<=n;j++){
				if(i&(1<<(j-1))){
					s[j].id=j;
					s[j].op=a[j];
					s[j].bi=a[j]/2;
					s[j].now=2;
				}
				else{
					s[j].id=j;
					s[j].op=a[j];
					s[j].bi=a[j];
					s[j].now=1;
				}
			}
			sort(s+1,s+1+n,cmp);
			for(int j=1;j<=n;j++){
				if(cnt>=s[j].now){
					sum+=s[j].op;
					cnt-=s[j].now;
				}
				if(cnt==0) break;
			}
			int flag=0;
			for(int j=0;j<=(1<<n)-1;j++){
				int kkk=m;
				int ddd=0;
				for(int k=1;k<=n;k++){
					if((j&(1<<(k-1)))&&kkk>=s[k].now){
						ddd+=s[k].op;
						kkk-=s[k].now;
					}
				}
				if(ddd>sum){
					flag=1;
					break;
				}
			}
			if(flag==0) ans++;
		}
		cout<<ans<<endl;
	}
	return 0;
}
