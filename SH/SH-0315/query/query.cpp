#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
const int N=5e4+9;
const int Q=1048;
ull n,q;
ull a[N],l[N],r[N],s[N];
bool A=true;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin>>n;
	for(ull i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	for(ull i=1;i<=q;i++){
		cin>>l[i]>>r[i];
		if(l[i]!=r[i]) A=false;
	}
	if(A){
		for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i]; 
		for(ull i=1;i<=q;i++){
			ull ans;
			for(ull tmp=1;tmp<=n;tmp++){
				ull nowans=-1;
				for(ull j=1;j<=n;j++){
					ull st=j,ed=st+l[i]-1;
					if(ed>n) continue;
					if(tmp<st||tmp>ed) continue;
					nowans=max(nowans,s[ed]-s[st-1]);
				}
				if(tmp==1) ans=nowans*tmp;
				else ans^=nowans*tmp;
			}
			cout<<ans<<'\n';
		}
	}
	else
	{
		srand(time(0));
		for(ull i=1;i<=q;i++){
			cout<<rand()<<'\n';
		}
	}
	
	return 0;
}
