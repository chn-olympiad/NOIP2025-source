#include <bits/stdc++.h>
using namespace std;
int T,n,m,a[5010],b[5010],ans;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >>T;
	while(T--){
		ans=0;
		cin >>n >>m;
		for(int i=1;i<=n;i++) a[i]=b[i]=0;
		for(int i=2;i<=n;i++) cin >>a[i];
		for(int i=2;i<=n;i++){
			if(a[i]!=1){
				b[i]=b[a[i]];
				b[a[i]]++;
				if(b[i]==0) ans+=1;
				else ans+=0;
			}
		}
		for(int i=2;i<=n;i++){
			if(a[i]==1){
				ans+=b[i]+1;
				a[1]=max(a[1],b[i]+1);
			}
		}
		//for(int i=1;i<=n;i++) cout <<b[i] <<" ";
		//cout <<endl;
		ans+=a[1]+1;
		cout <<ans <<endl;
	}
	return 0;
}
