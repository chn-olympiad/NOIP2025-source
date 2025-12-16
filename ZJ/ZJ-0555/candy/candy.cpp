#include<bits/stdc++.h>
using namespace std;
#define ll long long
inline ll read(){
	int k=1,res=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')k=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		res=res*10+c-'0';
		c=getchar();
	}
	return k*res;
}
const int N=1e5+5;
ll n,m;
struct node{
	ll x,y,sum,id;
}a[N],b[N],c[N];
bool cmp1(node x,node y){
	return x.sum<y.sum;
}
bool cmp2(node x,node y){
	if(x.x==y.x)return x.y<y.y;
	return x.x<y.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();
	m=read();
	for(int i=1;i<=n;i++){
		a[i].x=read();
		a[i].y=read();
		a[i].sum=a[i].x+a[i].y;
		a[i].id=i;
		b[i]=a[i];
	}
	sort(a+1,a+n+1,cmp1);
	sort(b+1,b+n+1,cmp2);
//	cout<<n<<" "<<m<<endl;
	for(int i=1;i<=n;i++){
//		cout<<" "<<a[i].x<<" "<<a[i].y<<" "<<a[i].sum<<endl;
	}
	for(int i=1;i<=n;i++){
//		cout<<" "<<b[i].x<<" "<<b[i].y<<" "<<b[i].sum<<endl;
	}
	for(int i=1;i<=n;i++)c[i]=b[i];
	ll ans=0,cost=0;
	while(1){
		ll an=ans;
		for(int i=1;i<=n;i++){
//			cout<<cost<<" "<<b[i].x<<" "<<a[1].sum<<endl;
			if(c[i].x<min(a[1].x,a[1].y)){
				cost+=c[i].x;
				ans++;
				swap(c[i].x,c[i].y);
			}
			else break;
		}
		if(an==ans)break;
		sort(c+1,c+n+1,cmp2);
	}
	if(ans<2){
		ans=2;
		cost=a[1].sum;
	}
	else {
		for(int i=1;i<=n;i++){
			b[i]=c[i];
			if(b[i].id==a[1].id)swap(a[1].x,a[1].y);
		}
	}
//	cout<<ans<<endl;
	m-=cost;
	ll t=m/a[1].sum;
//	cout<<m<<" "<<t<<endl;
	ans+=t*2;
	m-=t*a[1].sum;
	while(1){
		for(int i=1;i<=n;i++)c[i]=b[i];
		sort(c+1,c+n+1,cmp2);
		ll an=ans;
		ll sm=0,cnt=0;
		for(int i=1;i<=n;i++){
			if(sm+c[i].x<=a[1].sum){
				sm+=c[i].x;
				cnt++;
				swap(c[i].x,c[i].y);
			}
			else break;
		}
		
		if(cnt>2){
			m+=a[1].sum;
			m-=sm;
			ans=ans-2+cnt;
			for(int i=1;i<=n;i++){
				b[i]=c[i];
				if(b[i].id==a[1].id)swap(a[1].x,a[1].y);
			}
		}
		if(an==ans)break;
	}
//	cout<<"  "<<flag<<endl;
//	if(!flag){
//		cout<<a[1].x<<" "<<a[1].y<<endl;
//		int h=a[1].y;
//		a[1].y=a[1].x;
//		a[1].x=h;
//		cout<<a[1].x<<" "<<a[1].y<<endl;
//	}
//	for(int i=1;i<=n;i++){
//		b[i]=a[i];
//	}
	sort(b+1,b+n+1,cmp2);
	for(int i=1;i<=n;i++){
//		cout<<b[i].x<<" "<<b[i].y<<" "<<b[i].sum<<endl;
	}
	if(b[1].x+b[2].x<=a[1].x&&b[1].id!=a[1].id&&b[2].id!=a[1].id){
		m=m+a[1].x-b[1].x-b[2].x;
		ans++;
		swap(b[1].x,b[1].y);
		swap(b[2].x,b[2].y);
		sort(b+1,b+n+1,cmp2);
	}
//	cout<<m<<endl;
	for(int i=1;i<=n;i++){
		if(m-b[i].x>=0)ans++,m-=b[i].x;
	}
	cout<<ans;
	return 0;
}


