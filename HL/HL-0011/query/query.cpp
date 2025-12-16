#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const int N=5e4+5;
ll a[N],s[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,q;
	cin>>n;
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		int L,R;
		scanf("%d%d",&L,&R);
		ull ans=0;
		for(int i=1;i<=n;i++){
			ll mm=-1e17,k=0;
			for(int len=L;len<=R;len++){
				for(int l=max(1,i-len+1);l<=i&&(l+len-1)<=n&&i<=(l+len-1);l++){
					int r=l+len-1;
					mm=max(mm,s[r]-s[l-1]);
				}
			}
			ull p=mm;
			p*=i;
			ans^=p;
		}	
		cout<<ans<<endl;
	}
	return 0;
}
