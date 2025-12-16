#include <bits/stdc++.h>
using namespace std;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    int n,m,qwe=0;
    cin>>n>>m;
    int n1[n],n2[n];
    for (int i=0;i<n;i++){
		int w;
		cin>>n1[i]>>w;
		n2[i]=n1[i]+w;
	}
	sort(n2,n2+n);
	qwe+= m/n2[0]*2;
	m=m%n2[0];
	sort(n1,n1+n);
	for (auto x:n1){
		if (m>=x){
			m-=x;
			qwe++;
		}
		else
		    break;
	}
	cout<<qwe;
}
