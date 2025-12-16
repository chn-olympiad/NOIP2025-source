#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+10;
int mpp;
int n,q;
int a[N],s[N];
int mp[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >>n;
	for(int i=1;i<=n;i++) {
		cin >>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		int l,r;
		cin >>l>>r;
		for(int i=1;i<=n;i++) {
			mp[i]=-1145141919810;
		}
		for(int i=l;i<=r;i++){
			for(int j=1;j<=n-i+1;j++){
				int qz=s[j+i-1]-s[j-1];
				for(int k=j;k<=j+i-1;k++){
					//cout <<j<<" "<<k<<" "<<qz<<endl;
					if(mp[i]==-1145141919810)mp[k]=qz;
					mp[k]=max(mp[k],qz);
				}
			}
		}
		unsigned int res=0;
		for(int i=1;i<=n;i++){
			int cnt=mp[i]*i;
			if(mp[i]<0) cnt=cnt+(1<<64);
			res^=cnt;
		}
		cout <<res<<endl;
	}
} 

