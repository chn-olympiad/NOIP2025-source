#include<bits/stdc++.h>
using namespace std;
int n,q,s[50001],l,r,mxq[50001];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>s[i];
		s[i]+=s[i-1];
	}
	cin>>q;
	if(q==1){
		cin>>l>>r;
		for(int i=l;i<=r;i++){
			for(int j=i;j<=r;j++){
				for(int k=i;k<=j;k++) mxq[k]=max(mxq[k],s[j]-s[i-1]);
			}
		}
		int ot=0;
		for(int i=1;i<=n;i++) ot^=i*mxq[i];
		cout<<ot<<endl;
	}
	return 0;
}
