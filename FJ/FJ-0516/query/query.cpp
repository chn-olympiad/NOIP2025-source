#include<bits/stdc++.h>
using namespace std;
int n,q,L,R,lg[500005];
long long st[500005][20],a[500005],pre[50005];
unsigned long long ans;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	//system("fc query2.ans query.out");
	lg[0]=-1;
	for(int i=1;i<=500000;i++) lg[i]=lg[i/2]+1;
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
	cin>>q;
	//puts("dabian");
	while(q--){
		cin>>L>>R;
		//cout<<L<<" "<<R<<"\n";
		//cout<<l<<" "<<r<<"\n";
		for(int j=16;j>=0;j--){
			for(int i=1;i<=(n-(1<<j)+1);i++){
				//cout<<i<<" "<<j<<"\n";
				st[i][j]=-0x3f3f3f3f3f3f3f3f;
			}
		}
		//puts("dabian");
		for(int i=1;i<=n;i++){
			for(int j=L;j<=R;j++){
				if(i+j-1>n) break;
				long long res=pre[i+j-1]-pre[i-1];
				//if((j-i+1)>=L&&(j-i+1)<=R){
					//cout<<res<<" ";
					st[i][lg[j]]=max(res,st[i][lg[j]]);
					st[(i+j-1)-(1<<(lg[j]))+1][lg[j]]=max(res,st[(i+j-1)-(1<<(lg[j]))+1][lg[j]]);
				//}
				//if((j-i+1)>R) break;
			}
		}
		//puts("dabian");
		//cout<<"\n";
		for(int j=16;j>=1;j--){
			for(int i=1;i<=(n-(1<<j)+1);i++){
				st[i][j-1]=max(st[i][j-1],st[i][j]);
				st[(i+(1<<j)-1)-(1<<(j-1))+1][j-1]=max(st[(i+(1<<j)-1)-(1<<(j-1))+1][j-1],st[i][j]);
			}
		}
		//puts("dabian");
		ans=0;
		for(int i=1;i<=n;i++){
			//cout<<st[i][0]<<" ";
			unsigned long long res1=st[i][0];
			unsigned long long res2=i;
			ans=ans^(res1*res2);
		}
		cout<<ans<<"\n";
		//cout<<"\n";
	}
}
