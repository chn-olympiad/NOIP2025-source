#include<bits/stdc++.h>
using namespace std;
const int N=50005,Q=1050;
int n,q;
long long a[N],s[N];
long long l[Q],r[Q];
long long res[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
    cin>>n;
    s[0]=0;
    for(int i=1;i<=n;i++){
    	cin>>a[i];
    	s[i]=s[i-1]+a[i];
	}
	cin>>q;
	int fa=1;
	for(int i=1;i<=q;i++){
		cin>>l[i]>>r[i];
		if(l[i]!=r[i]) fa=0;
	}
	if(n<=3000 && q<=50){
		for(int k=1;k<=q;k++){
			int nl=l[k],nr=r[k];
			for(int i=1;i<=n;i++){
				
			}
		}
	}
	return 0;
} 
