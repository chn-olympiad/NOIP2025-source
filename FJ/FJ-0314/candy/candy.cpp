#include<bits/stdc++.h>//liujunxi1001 
#define T1 rp++
using namespace std;
const int N=1e5+10;
struct node {
	long long x,y;
}a[N];
int n;
long long m;
bool cmp1(node p,node q){
	return p.x+p.y<q.x+q.y;
}
bool cmp2(node p,node q){
	return p.x<q.x;
}
long long ans=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
	}
	sort(a+1,a+1+n,cmp1);
	long long f=a[1].x,g=a[1].y;
	ans=2*(m/(f+g));
	m-=ans/2*(f+g);
	sort(a+1,a+1+n,cmp2);
	long long tp=0;
	for(int i=1;i<=n;i++){
		if(a[i].x<=m) m-=a[i].x,ans++;
		else {
			if(tp%2) {
				if(a[i].x<=g) m+=g-a[i].x,tp++;
				else break;
			}else {
				if(a[i].x<=f) m+=f-a[i].x,tp++;
				else break;
			}
		}
	}
	cout<<ans<<endl;
	return 0;
}
//9£º03 
//Ô¤ÆÚµÃ·Ö100 
