#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
ll a[50005];
ll res[50005];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0); 
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		a[i]+=a[i-1];
	}
	int q;
	cin>>q;
	while(q--){
		memset(res,-63,sizeof(res));
		int l,r;
		cin>>l>>r;
		for(int i=l;i<=r;i++){
			for(int j=i;j<=n;j++){
				ll rt=a[j]-a[j-i];
				for(int k=j-i+1;k<=j;k++)res[k]=max(res[k],rt);
			}
		}
		ull t=0;
		for(int i=1;i<=n;i++){
			t^=(ull)res[i]*i;
		}
		cout<<t<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0; 
}
