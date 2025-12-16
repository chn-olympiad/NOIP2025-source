#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define i128 __int128
#define db double
const int mzk=5e4+5;
const int inf=2e9;
int n,q,a[mzk];
ll pre[mzk];
int lpin,rpin;
ll str[mzk];
void write(int x){
	if(x<0){
		cout<<"-";x*=-1;
	}
	if(x>10) write(x/10);
	cout<<x%10;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
		pre[i]=pre[i-1]+a[i];
	}
	scanf("%d",&q);
	while(q--){
		scanf("%d%d",&lpin,&rpin);
		for(int i=1;i<=n;i++){
			ll ans=-2e18;
			for(int j=1;j<=i;j++){
				for(int k=i;k<=n;k++){
					int len=k-j+1;
					if(len>=lpin&&len<=rpin){
						ans=max(ans,pre[k]-pre[j-1]);
					}
				}
			}
			str[i]=ans;
		}
		ll outp=str[1];
		for(int i=2;i<=n;i++){
			outp^=(i*str[i]);
		}
		db cm=outp;
		if(cm>0) cout<<cm<<endl;
		else cout<<cm+18446744073709551616<<endl;
	}
	return 0;
} 
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
