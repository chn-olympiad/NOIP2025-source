#include <bits/stdc++.h>
using namespace std;
const int N=1e6+5;
int L[N],R[N];
int a[N];
int n,q; 
int l,r;
unsigned long long ans=0;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	if(q==1){
		cin>>l>>r;
		for(int i=1;i<=n;i++){
			for(int j=l;j<=r;j++){
				if(i+j-1>n)break;
				int y=i+j-1;
				for(int )
			}
		}
	}
	return 0;
}
