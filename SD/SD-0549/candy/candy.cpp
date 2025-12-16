#include<bits/stdc++.h>
#define int long long
#define fup(a,b,c,d) for(int a=b;a<=c;a+=d)
#define fsf(a,b,c,d) for(int a=b;a>=c;a-=d)
using namespace std;
const int N=1e5+10;
int ans,n,m,aa,bb,cnt;
struct Node{
	int x,y,val;
}a[N],b[N];
bool cmp1(Node x,Node y){
	if(x.val==y.val)return x.y>y.y;
	return x.val<y.val;
}
bool cmp2(Node x,Node y){
	return x.x<y.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>n>>m;
	fup(i,1,n,1)cin>>a[i].x>>a[i].y,a[i].val=a[i].x+a[i].y;
	sort(a+1,a+1+n,cmp1);
	ans=2*(m/a[1].val);
	m-=m/a[1].val*a[1].val;
	aa=a[1].x;bb=a[1].y;
//	cout<<aa<<" "<<bb<<'\n';
//	cout<<ans<<'\n';cout<<m<<'\n';
//	fup(i,1,n,1)cout<<a[i].x<<" "<<a[i].y<<" "<<a[i].val<<'\n';
	fup(i,2,n,1)b[i-1]=a[i];
	sort(b+1,b+n,cmp2);
//	fup(i,1,n,1)cout<<b[i].x<<" "<<b[i].y<<" "<<b[i].val<<'\n';
	n--;
	fup(i,1,n,1){
//		cout<<i<<" "<<ans<<" "<<m<<" "<<b[i].x+b[i+1].x<<'\n';
		if(m>=b[i].x)ans++,m-=b[i].x;
		else{
			if(b[i+1].x+b[i].x<=bb+m&&i+1<=n&&cnt%2==0){
				ans++,cnt++,m=(m+bb-b[i].x-b[i+1].x);i++;
			}
			else{
				if(b[i+1].x+b[i].x<=aa+m&&i+1<=n&&cnt%2==1)ans++,cnt++,m=(m+aa-b[i].x-b[i+1].x),i++;
				else{
					if(b[i+1].x+b[i].x<=aa+bb&&(i+1)<=n){
						m=m+(aa+bb-b[i].x-b[i+1].x);i++;
					}
					else{
						if(b[i].x<=bb&&cnt%2==0)m+=(bb-b[i].x),cnt++;
						else if(b[i].x<=aa&&cnt%2==1)m+=(aa-b[i].x),cnt++;
					}	
				}
			} 
		}
	}
	cout<<ans;
	return 0;
} 
