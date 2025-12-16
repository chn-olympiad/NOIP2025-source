#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N = 50010;
ll n,m,t,a[N],x,y;

ull solve(int x,int y){
	ull ans=0;
	for(int l=x-1;l<=y-1;l++){
		ull tmp=0;
		for(int i=1;i+l<=n;i++){
			ull sum=0;
			for(int j=i;j<=i+l;j++){
				sum+=(ull)a[j];
			}
			tmp = max(tmp,sum);
		}
		ans=ans xor tmp;
	}
	return ans;
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >> n;
	for(int i=1;i<=n;i++){
		cin >> a[i];
	}
	cin >> t;
	while(t--){
		cin >> x >> y;
		cout << solve(x,y) << endl;
	}
	return 0;
}
