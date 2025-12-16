#include <bits/stdc++.h>
using namespace std;
const int N=998244353;
int a[5010];
int min1,min2;
int fast2(int n){
	if(n==0) return 1;
	long long x=2,cnt=1;
	while(n){
		if(n&1){
			cnt*=x;
			cnt%=N;
		}
		x*=x;
		x%=N;
		n>>=1;
	}
	return cnt;
}
int main(){
	freopen("sale8.in","r",stdin);
	freopen("sale8.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		min1=a[1];
		min2=INT_MAX;
		for(int i=2;i<=n;i++){
			if(a[i]<=min1){
				min2=min1;
				min1=a[i];
			}
			else if(a[i]<min2){
				min2=a[i];
			}
		}
		if(c>=16 and c<=18){
			int cnt=fast2(n);
			if(c==18){
				cout<<cnt<<endl;
				continue;
			}
			else if(c==16){
				cout<<cnt<<endl;
				continue;
			}
			else{
				int k2=min2/2;
				if(min1>k2 and min1<min2) cnt+=(N-1);
				cnt%=N;
				cout<<cnt<<endl;
				continue;
			}
		}
	}
	return 0;
	}
