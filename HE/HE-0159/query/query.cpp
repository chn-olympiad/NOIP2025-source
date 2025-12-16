#include<bits/stdc++.h>
using namespace std;
int x[10086];
const unsigned long long ULL=(4,294,967,296)*(4,294,967,296);
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,q;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	cin>>q;
	while(q--){
		int a;
		cin>>a;
		int k=0;
		for(int i=1;i<n;i++){
			int b=x[i],c=0;
			int ii=i,bb=x[i],cc=0;
			for(int j=ii;j<=n;j++){
				bb+=x[j];
				b=max(bb,b);
			}
			for(int j=ii;j>0;j--){
				cc+=x[j];
				c=max(cc,c);
			}
			if(i==1){
				k=(c+b)%ULL;
			}else{
				k=k^(b+c)%ULL;
			}
		}
		cout<<k;
	}
	return 0;
}
