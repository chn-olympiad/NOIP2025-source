#include <bits/stdc++.h>
using namespace std;

const int N = 1e5;

int n,q;
long long a[N];
int pre[N];

int main(){
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cin>>q;
	while(q--){
		int x,y;
		cin>>x>>y;
		long long sum;
		for(int j=1;j<=n;j++){
			long long maxn= -0x3f3f3f3f;
			for(int i=0;i<=y-x;i++){
				for(int k=1;k<=n;k++){
					if(abs(k-j)<=x+i){
						if(k>j) swap(k,j);
						for(int d=k;d<=j;d++){
							maxn = max(maxn,a[d]);
						}
					}
				}
			}
			if(j==1) sum = j*maxn;
			else sum ^= j*maxn;
		}
		cout<<sum<<endl;
	}
	
	
	return 0;
}
