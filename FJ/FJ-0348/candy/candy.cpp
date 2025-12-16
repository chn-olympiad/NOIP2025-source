#include<bits/stdc++.h>
#define ll unsigned long long
using namespace std;
const int N=1e5+10;
int n;ll m;ll X[N],Y[N]; 
ll ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>X[i]>>Y[i];
		Y[i]+=X[i];
	}
	sort(Y+1,Y+n+1);
	sort(X+1,X+n+1);
	int l=1,r=1;
	while(1){
		if(X[l]+X[l+1]>=Y[r] and Y[r]<=m){
			ans+=1ll*(m/Y[r])*2;
			m%=Y[r];
			r++;
		}
		else if(X[l]<=m){
			ans+=1;
			m-=X[l];
			l++;
		}
		else break;
	}
	cout<<ans;
	return 0;
}

