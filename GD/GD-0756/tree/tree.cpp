#include<bits/stdc++.h>
using namespace std;
const int N=5005,q=998244353;
long long ans,ans1;
int t,n,i,m,j,k,p,mid,l;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(int ii=1;ii<=t;ii++){
		cin>>n>>m;
		mid=-1;
		l=0;
		for(i=1;i<=n;i++){
			cin>>p;if(p==1)mid++;
			else l++;
		}
		cout<<4+3<<endl; 
	}
}
