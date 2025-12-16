#include<bits/stdc++.h>
using namespace std;
using ull=unsigned long long;
constexpr int N=5e4+5;
long long st[N][17],pre[N];
int a[N];
unsigned long long s=0;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
		st[i][0]=pre[i];
	}
	int k=__lg(n);
	for(int j=1;j<=k;j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			st[i][j]=max(st[i][j-1],st[i+(1<<j-1)][j-1]);
		}
	}
	
	int T,L,R;
	cin>>T;
	long long ans=-1e18;
	ull ansp=0;
	__int128 ansss=0,sdf=(__int128)1<<64;
	while(T--){
		cin>>L>>R;
		s=0;
		for(int i=1;i<=n;i++){
			ans=-1e18;
			for(int l=1;l<=i;l++){
				int l_1=l+L-1,r_1=l+R-1;
				if(r_1<i||l_1>n)continue;
				if(r_1>n)r_1=n;
				if(l_1<i)l_1=i;
				k=__lg(r_1-l_1+1);
				ans=max(ans,max(st[l_1][k],st[r_1-(1<<k)+1][k])-pre[l-1]);
//				cout<<"l_1:"<<l_1<<" r_1:"<<r_1<<" max:"<<max(st[l_1][k],st[r_1-(1<<k)+1][k])<<" z:"<<l<<" pre:"<<pre[l-1]<<endl;
			}
			ansp=(ans%sdf+sdf)%sdf;
			s^=ansp*i;
		}
		cout<<s<<"\n";
	}
	
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/

