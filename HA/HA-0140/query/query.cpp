#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e3+11;
int n;
int p[N];
ll tot[N];
ll tmp[N];
int q;
//´¢´æi×î´ó 
int lp,rp;
ll ans;
ll tmp1;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>p[i];
	for(int i=1;i<=n;i++)
		tot[i]=tot[i-1]+p[i];
	cin>>q;
	for(int i=1;i<=q;i++){	
		memset(tmp,-0x3f3f3f3f,sizeof(tmp));
		ans=0;
		cin>>lp>>rp;
		for(int j=1;j<=n-lp+1;j++){
			bool t=0;
			for(int k=j+lp-1;k<=j+rp-1&&k<=n;k++){
				if(tot[k]-tot[j-1]<=0){
					t=1;
					break;
				}	
				for(int id=j;id<=k;id++)
					tmp[id]=max(tmp[id],tot[k]-tot[j-1]);
			}
			if(t)
			continue;
		}
		for(int i=1;i<=n;i++){
			tmp1=abs(i*tmp[i]);
			ans^=tmp1;
		}
		cout<<ans<<'\n';
	} 
	return 0;
}
