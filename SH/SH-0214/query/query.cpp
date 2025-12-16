#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
typedef long long ll;
typedef pair<int,int> pii;
const int N=5e4+5;
int n;
int a[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		a[i]+=a[i-1];
	}
	int q;
	cin>>q;
	while(q--){
		int lenl,lenr;
		ull ans=0;
		cin>>lenl>>lenr;
		for(int i=1;i<=n;i++){
			ll k=-1e18;
			for(int l=max(1,i-lenr+1);l<=i;l++){
				for(int len=lenl;len<=lenr;len++){
					int r=l+len-1;
					if(r<i||r>n)	continue;
					k=max(k,(ll)a[r]-a[l-1]);
				}
			}
			ans^=(i*k);
		}
		cout<<ans<<"\n";
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
CCF保佑我，测评姬保佑我
啊啊啊啊啊
我要玩舞萌
我要玩pjsk
我要玩phi
我是音游吃
RP++
*/ 
