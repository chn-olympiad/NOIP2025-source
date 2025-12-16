#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MIN=-0x3f3f3f3f;
int n,q,s[50010],qz[50010],qa[2010],qb[2010],ans;
bool fl1;
void wk1(){
	
}
void bl(){
	for(int o=1;o<=q;o++){
		for(int i=1;i<=n;i++){
			int res=MIN;
			for(int k=qa[o];k<=qb[o];k++){
				for(int l=(max(1ll,i-k+1));l<=i;l++){
					int r=l+k-1;
					if(r>n)
						break;
					res=max(res,qz[r]-qz[l-1]);
				}
			}
			ans^=(res*i);
		}
		if(ans<0)
			cout<<ans+(1ull<<63)+(1ull<<63)<<'\n';
		else 
			cout<<ans<<'\n';
		ans=0;
	}
	exit(0);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;cin>>s[i],qz[i]=qz[i-1]+s[i],i++);
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>qa[i]>>qb[i];
		if(qa[i]!=qb[i])
			fl1=1;
	}
		bl();
	return 0;
}

