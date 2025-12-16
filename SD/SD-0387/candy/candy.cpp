#include<bits/stdc++.h>
#define int long long
#define fs first
#define sc second
#define sz size()
#define fst ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)

using namespace std;
int n;
long long m;
struct Shiro{
	int id,x,y,sum;
}a[100100],b[100100];
int lst[100100];
long long summ[100100];
int l=0;
unsigned long long ans1=0,ans=0;
bool f[100100];
bool cmp1(Shiro a,Shiro b){ //sum
	return a.sum<b.sum;
}bool cmp2(Shiro a,Shiro b){ //x
	return a.x<b.x;
}
signed main(){	
	fst;
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		a[i].id=i;
		cin>>a[i].x>>a[i].y;
		a[i].sum=a[i].x+a[i].y;
		b[i]=a[i];
	}sort(a+1,a+n+1,cmp1);
	sort(b+1,b+n+1,cmp2);
	ans=2*(m/a[1].sum);
	for(int i=1;i<=n;i++){
		if(m<b[i].x) break; //money not enough
	//	if(a[1].id==b[i].id) continue; //same with later add
		if(b[i].x*2<=a[1].sum){ //should add (!)
			ans=max(ans,ans1+2*(m/a[1].sum));
			m-=b[i].x;
			ans1++;
			f[b[i].id]=1;
			ans=max(ans,ans1+2*(m/a[1].sum));
		}
	}
	cout<<ans;
	return 0;
}
//password !noip@Nov29,2025:dream

// this cute #6 
//finally,i finish it when it's 10:46,this cute #6 let me spend one and half hour
//wish AC
