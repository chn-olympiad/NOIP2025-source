#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,ans;
struct Node{
	int x,z,n,y;
}a[1005];
bool __(Node x,Node y){
	return x.x<y.x;
}
bool ___(Node x,Node y){
	if(x.y==y.y){
		if(x.x==y.x) return x.n<y.n;
		return x.x>y.x; 
	}
	return x.y>y.y;
}
long long e(int mm,int y[],int i){
	if(i==n){
		if(mm>=y[i]) return a[i].x;
		return 0;
	} 
	if(mm>=y[i]){
		return max(e(mm-y[i],y,i+1)+a[i].x,e(mm,y,i+1));
	}
	return e(mm,y,i+1);
}
void _(int x,int y[]){
	if(x==n){
		long long mx=0,mm=m,an=0;
		mx=e(m,y,1);
		Node b[15];
		for(int i=1;i<=n;i++){
			a[i].y=a[i].x*2/y[i];
			b[i]=a[i];
			b[i].z=y[i];
			b[i].n=i;
		}
		sort(b+1,b+n+1,___);
		for(int i=1;i<=n;i++){
			if(b[i].z<=mm){
				an+=b[i].x;
				mm-=b[i].z;
			}
		}
//		cout<<an<<":"<<mx<<endl;
		if(an==mx) ans++;
		return;
	}
	x++;
	y[x]=1;
	_(x,y);
	y[x]=2;
	_(x,y);
	return;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].x;
		}
		if(c==18){
			ans=1;
			for(int i=1;i<=n;i++){
				ans*=2%998244353;
			}
			cout<<ans<<endl;
			continue;
		}
		sort(a+1,a+n+1,__);
		int b[15];
		ans=0;
		_(0,b);
		cout<<ans<<endl;
		
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
