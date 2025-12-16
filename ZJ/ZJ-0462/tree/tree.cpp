#include<bits/stdc++.h>
using namespace std;
int t;
struct tree{
	int head,h,num,sum,id;
}a[8005];
bool cmp(tree x,tree y){
	if(x.h!=y.h){
		return x.h>y.h;
	}
	if(x.head!=y.head){
		return x.head<y.head;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int p;
			cin>>p;
			a[i].head=p;
			a[i].h=a[p].h+1;
			a[a[i].head].num++;
			a[i].id=i;
		}
		int nnum=0;
		sort(a+1,a+n+1,cmp);
		int ans=0;
		for(int i=1;i<=n;i++){
			a[i].sum=a[i].num+a[i].sum;
			a[a[i].head].sum=max(a[a[i].head].sum,a[i].sum);
			ans+=a[i].sum+1;
		}
		cout<<ans<<endl;
		memset(a,0,sizeof(a));
	}
	return 0;
}
