#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e4+5;
int n,a[N],q,aa,ab;
ll s[N],l[N];
unsigned long long la,lb;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		cin>>aa>>ab;
		for(int i=1;i<=n;i++){
			l[i]=-0x3f3f3f3f3f3f3f3f;
		}
		for(int i=1;i<=n;i++){
			for(int j=i+aa-1;j<=min(i+ab-1,n);j++){
				ll p=s[j]-s[i-1];
				for(int k=j;k>=i;k--){
					if(l[k]<p){
						l[k]=p;
					}else{
						break;
					}
				}
			}
		}
		la=0;
		for(int i=1;i<=n;i++){
			cerr<<l[i]<<endl;
			lb=l[i];
			lb=lb*i;
			la=la^lb;
		}
		cout<<la<<"\n";
	}
	return 0;
}
/*

*/
