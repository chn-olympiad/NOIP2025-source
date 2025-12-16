#include<iostream>
#include<cmath>
#include<cstring>
#include<algorithm>
#include<queue>
#include<vector>
using namespace std;
const long long ANS=6744073709551616;
const long long minn=-1e10;
const long long N=5e4+4;
long long n,q;
long long a,qz[N];
long long l,r;
long long d[N];
int main(){
	
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a;
		qz[i]=qz[i-1]+a;
	} 
	cin>>q;
	while(q--){
		long long ans=0;
		cin>>l>>r;
		for(int i=1;i<=n;i++){
			d[i]=minn;
			for(int len=l;len<=r;len++){
				for(int ld=max(1,i-len+1);ld<=i;ld++){
					long long rd=ld+len-1;
					d[i]=max(d[i],qz[rd]-qz[ld-1]);
				}
			}
			ans^=(d[i]*i);
		}
		if(ans>=0) cout<<ans<<"\n";
		else cout<<"1844"<<ANS+ans<<"\n";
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
