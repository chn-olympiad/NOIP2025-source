#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
const int N=8e3+5;
struct node{
	int f,w,d,ans;
}a[N];

int d(int x){
	if(x==1)return 0;
	if(a[x].d==0)a[x].d=d(a[x].f)+1;
	return a[x].d;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			scanf("%d",&a[i].f);
		}
		cout<<n+1<<endl;
	}
	return 0;
}
