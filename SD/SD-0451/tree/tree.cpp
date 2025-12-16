#include <bits/stdc++.h>
using namespace std;
int n,m;
struct node{
	int num=0,u,v[8004],x[8004];
};
node a[8004];
int p[8004];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		cin>>n>>m;
		memset(p,0,sizeof(p));
		for(int i=1;i<=n;i++){
			cin>>p[i];a[i].v[a[p[i]].num++];
		}
		for(int i=0;i<n;i++){
			if(a[i].num==0)a[i].u=0;
		}
		for(int i=1;i<=n;i++){
			if(a[i].num!=0){
				int h=0;
				for(int i=0;i<a[i].num;i++){
					
					if(a[a.v[i]].num==0&&h!=0){
						a[a.v[i]].u=h;
						h++;
					}
				}
				int ma=0;
				for(int i=0;i<a[i].num;i++)ma=max(ma,a[a.v[i]].u);
				a[i].u=ma+1;
			}
		}
		int sum=0;
		for(int i=1;i<=n;i++){
			if(a[i].num!=0||a[i].num==0&&a[i].u==0)sum=sum+a[i].u+1;
		}
	}
	return 0;
}

