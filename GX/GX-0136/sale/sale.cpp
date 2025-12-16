#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll p=998244353;
ll t,c,n,m;
struct edge{
	int a,b;
}b[100009];
ll a[10009],l[200009],r[200009];
ll ans1,ans2,zz,l1,r1;
ll jsl,jsr;
bool cmp2(edge x,edge y){
	if(x.b==y.b) return x.a>y.a;
	return x.b>y.b;
}
bool check(int x){
	
	jsl=jsr=ans1=ans2=0;
	l1=r1=1;
	for(int i=1;i<=n;i++){
		b[i].a=a[i];
		if(x&1) b[i].b=a[i]/2;
		else b[i].b=a[i];
		x/=2;
	}	
	sort(b+1,b+1+n,cmp2);
	zz=m;
	for(int i=1;i<=n;i++){
		if(zz>=(b[i].a/b[i].b)){
			ans1+=b[i].a;
			zz-=(b[i].a/b[i].b);
		}
	}
	zz=m;
	for(int i=1;i<=n;i++){
		if((b[i].a/b[i].b)==1) l[++jsl]=b[i].a;
		else r[++jsr]=b[i].a;
	}
	while(l1<jsl&&r1<=jsr&&zz>=0){
		if(r[r1]>l[l1]+l[l1+1]){
			if(zz>=r[r1]){
				ans2+=r[r1];
				zz-=r[r1];
			}
			
		}
		else if(zz>=l[l1]+l[l1+1]){
			ans2+=l[l1]+l[l1+1];
			zz-=l[l1]+l[l1+1];
		}
		
	}
	if(l1==jsl&&zz>=l[l1]){
		ans2+=l[l1];
	}
	//cout<<ans1<<" "<<ans2<<endl; 
	return ans1==ans2;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	cin>>c>>t;
	
		while(t--){
			cin>>n>>m;
			ll js=0;
			for(int i=1;i<=n;i++) cin>>a[i];
			int cs;
			cs=(1<<n);
			for(ll i=0;i<=10;i++){
				cout<<i<<endl;
				if(check(i)) js++;
			}
			cout<<js<<"\n";
		}
		return 0;
}
