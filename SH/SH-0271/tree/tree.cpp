#include<bits/stdc++.h>
using namespace std;
int n,m;
struct Edge{
	int c,j,d,maxval,num;
	bool flag;
}a[100009],b[100009];
bool cmp(Edge x,Edge y){
	return x.d>y.d;
}
void initializek(){
	for(int i=0;i<100008;i++){
		a[i].flag=0;
		a[i].c=0;
		a[i].j=0;
		a[i].d=0;
		a[i].num=0;
		a[i].maxval=0;
		b[i].flag=0;
		b[i].c=0;
		b[i].j=0;
		b[i].d=0;
		b[i].num=0;
		b[i].maxval=0;
	}
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--){
		int ans=0;
		initializek();
		cin>>n>>m;
		a[1].c=0,a[1].d=0,a[1].j=1;
		for(int i=2;i<=n;i++){
			cin>>a[i].c;
			a[i].j=i;
		}
		for(int i=2;i<=n;i++){
			a[i].d=a[a[i].c].d+1;
		}
		memcpy(b,a,sizeof(a));
		sort(b+1,b+n+1,cmp);
		for(int i=1;i<=n;i++){
			b[i].num=a[b[i].j].num;
			b[i].flag=a[b[i].j].flag;
			b[i].maxval=a[b[i].j].maxval;
			if(b[i].num>0){
				if(b[i].maxval==0){
					b[i].maxval=b[i].num-1;
				}
				a[a[b[i].j].c].num++;
				if(a[a[b[i].j].c].maxval<b[i].maxval+1){
					a[a[b[i].j].c].maxval=b[i].maxval+1;
				}
			}
			else{
				a[a[b[i].j].c].num++;
				a[a[b[i].j].c].flag=1;
			}
		}
		for(int i=1;i<=n;i++){
			if(b[i].num==0) continue;
			else{
				if(b[i].flag==true) ans++;
				ans+=(b[i].maxval+2);
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
