#include <bits/stdc++.h>
using namespace std;
int t,n,m;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> t;
	for(int T=1;T<=t;T++){
		int father[8001],sonsum[8001]={0};
		long long p=0;
		cin >> n >> m;
		for(int i=2;i<=n;i++){
			cin >> father[i];
			sonsum[father[i]]++;
		}
		int summax=0;
		for(int i=2;i<=n;i++){
			if(father[i]==1){
				if(sonsum[i]==0){
					p++;
				}else{
					p++;
					p+=sonsum[i]+1;
					summax=max(summax,sonsum[i]);
				}
			}
		}
		p+=summax+2;
		cout << p << endl;
	}
}
