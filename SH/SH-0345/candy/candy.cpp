#include<bits/stdc++.h>
using namespace std;
const int N=100010;
typedef long long ll;
int n,j,cnt,t,tmp1=0,tj=0,cnt2=0;
ll m2;
struct node{
	int x,y,z;
}a[N],a2[N];
ll m;
bool cmp2(node b,node c){
	if(b.x!=c.x) return b.x<c.x;
	else return b.y<c.y;
}
bool cmp1(node b,node c){
	if(b.x!=c.x) return b.z<c.z;
	return b.x<c.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	m2=m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].z=a[i].x+a[i].y;
		a2[i].x=a[i].x,a2[i].y=a[i].y,a2[i].z=a[i].z;
	}
	sort(a2+1,a2+1+n,cmp1);
	sort(a+1,a+1+n,cmp2);
	int flag=0;
	if(a2[1].x<a2[1].y){
		swap(a2[1].x,a2[1].y);
		flag=1;
	}
	for(int i=1;i<=n;i++){
		if(a2[1].y>=a[i].x){
			tmp1+=a[i].x;
			swap(a[i].x,a[i].y);
			tj++;
		}
	}
	if(flag) swap(a2[1].x,a2[1].y);
	cnt2=(m2-tmp1)/a2[1].z*2+tj;
	m2-=tmp1;
	m2%=a2[1].z;
	sort(a+1,a+1+n,cmp2);
	for(int i=1;i<=n;i++){
		if(a[i].x<=m2){
			m2-=a[i].x;
			cnt2++;
		}
		if(m2<=0) break;
	}
	cout<<cnt2;
	return 0;
}
