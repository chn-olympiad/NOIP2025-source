#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
long long a[N],qz[N],ans[N];
struct node{
	long long x,y;
}dl[N];

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		qz[i]=qz[i-1]+a[i];
	}
	int q;
	cin>>q;
	for(int i=1;i<=q;i++){
		int L,R;
		cin>>L>>R;
		for(int j=1;j<=n;j++){
			ans[j]=-1e18;
		}
		for(int j=L;j<=R;j++){
			int hh=1,tt=0;
			for(int k=1;k<=n;k++){
				if(k+j-1<=n){
					while(tt>0&&dl[tt].x<=qz[k+j-1]-qz[k-1]){
						tt--;
					}
					tt++;
					dl[tt].x=qz[k+j-1]-qz[k-1];
					dl[tt].y=k;	
				}
				while(hh<tt&&k-dl[hh].y>=j){
					hh++;
				}
				ans[k]=max(ans[k],dl[hh].x);
			}
		}
		unsigned long long fans=0;
		for(int j=1;j<=n;j++){
			fans^=(1ull*j*ans[j]);
		}
		cout<<fans<<'\n';
	}
	return 0;
}
