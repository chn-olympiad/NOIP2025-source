#include<bits/stdc++.h>
using namespace std;
int c,t,n,m;
const int mod=998244353;
struct f{
	int pos,x;
}a[5005],b[5005];
bool cmp(f a,f b){
	if(a.x!=b.x)return a.x>b.x;
	return a.pos<b.pos;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i].x;
		sort(a+1,a+1+n,cmp); 
		if(n<=5){
			int lo[10];
			lo[1]=2,lo[2]=4,lo[3]=8,lo[4]=16,lo[5]=32;
			long long sum=0,sum2=0,ans=0,m1=m;
			for(int i=0;i<lo[n];i++){
				sum=0,m1=m;
				for(int j=1;j<=n;j++){
					if(m1<((i>>(j-1))&1)+1)break;
					sum+=a[j].x;
					m1-=((i>>(j-1))&1)+1;
				}
				for(int j=1;j<=n;j++){
					b[j].x=a[j].x*(((i>>(j-1))&1)+1),b[j].pos=j;
				}
				sort(b+1,b+1+n,cmp);
				sum2=0,m1=m;
				for(int j=1;j<=n;j++){
					int k=((i>>(b[j].pos-1))&1);
					if(m1>=k+1)sum2+=a[b[j].pos].x,m1=m1-k-1;
				}
				if(sum2>=sum)ans++; 
			}
			cout<<ans<<endl;
		}
	}
	return 0;
} 
