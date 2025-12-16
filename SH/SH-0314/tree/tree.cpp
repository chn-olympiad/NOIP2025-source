#include<bits/stdc++.h>
using namespace std;
int t,n,m;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(int j=0;j<t;j++){
		int q[8001]={0};
		int sum=0;
		cin>>n>>m;
		int maxs=0;
		int newmax=0;
		for(int i=0;i<n-1;i++){
			int a;
			cin>>a;
			if(a>maxs) maxs=a;
			q[a]++;
			if(q[a]>newmax&&a!=1){
				newmax=q[a];
			}
		}
		if(m==1){
			cout<<n+1<<endl;
			continue;
		}
		if(m==2){
			int b=0;
			sum=newmax+2;
			for(int i=2;i<=maxs;i++){
				if(q[i]>0){
				b++;
				sum=sum+q[i]+2;
				}
			}
			sum=sum+q[1]-b;
			cout<<sum<<endl;
		}
	}
	return 0;
}
