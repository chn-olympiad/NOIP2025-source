#include<bits/stdc++.h>
using namespace std;
int c,t;
int a[1005];
int n,m;
struct node{
	int id,ww;
	double xjb;
	int aa;
}b[1005];
bool cmp(node a,node b){
	if(a.xjb==b.xjb){
		if(a.aa==b.aa){
			return a.id<b.id;
		}
		return a.aa>b.aa;
	} 
	return a.xjb>b.xjb;
}
int cnt=0;
int f[1005];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	cin>>c>>t;
	while(t--){
		cnt=0;
//		memset(a,0,sizeof(a));
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
//		œ»≈‹“ª±È01±≥∞¸
		
		for(int k=0;k<=pow(2,n);k++){
//			cout<<1;

			memset(f,0,sizeof(f));
			memset(b,0,sizeof(b));
			int x=k;
			for(int i=1;i<=n;i++){
				for(int j=m;j>=0;j--){
					int xx=((x>>1)<<1)-x+1;
					x=x>>1;
//					cout<<xx<<' ';
					f[j]=max(f[j],f[j-xx]+a[i]);
				}
			} 
			int ans1=f[m];
			
			
//			cout<<ans1<<' ';
			int xxx=k;
			for(int i=1;i<=n;i++){
//				cout<<1;
				b[i].aa=a[i];
				int temp2=(xxx>>1);
				temp2=(temp2<<1);
//				cout<<temp2;
				b[i].ww=temp2-xxx+1;
//				cout<<b[i].ww;
				b[i].xjb=(double)b[i].aa/b[i].ww;
//				cout<<b[i].aa<<' '<<b[i].ww<<' '<<b[i].xjb<<' ';
				xxx=xxx>>1;
			}
			sort(b+1,b+n+1,cmp);
			int ans2=0;
			int temp=m;
			for(int i=1;i<=n;i++){
				if(b[i].ww>temp) continue;
				ans2+=b[i].aa;
				temp-=b[i].ww;
			}
			if(ans1<=ans2) cnt++;
//			cout<<ans1<<' '<<ans2<<' '<<k<<'\n'; 
		}
		cout<<cnt<<'\n';
		
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
//◊¥Ã¨—πÀı 
