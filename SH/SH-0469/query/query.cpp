#include<bits/stdc++.h>
using namespace std;
void open(string s){
	freopen((s+".in").c_str(),"r",stdin);
	freopen((s+".out").c_str(),"w",stdout);
}
#define N 222222
#define ull unsigned long long
#define int long long
int n,q,a[N],l,r,ans[N];
signed main(){
	open("query");
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	cin>>q;
	while(q--){
		cin>>l>>r;
		int x=0;
		for(int i=1;i<=n;i++)ans[i]=-1e18;
		for(int len=l;len<=r;len++){
			int s=0;
			for(int i=1;i<len;i++)s+=a[i];
			for(int i=1;i+len-1<=n;i++){
				s-=a[i-1],s+=a[i+len-1];
				for(int j=1;j<=len;j++)
					ans[i+j-1]=max(ans[i+j-1],s);
			}
		}
		ull s=0;
		for(int i=1;i<=n;i++)
			s^=(ull)(ans[i]*i);
		cout<<s<<endl;
	}
	return 0;
}
