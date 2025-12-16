#include<bits/stdc++.h>
using namespace std;
long long sh,sg,sum,mm,ans;
long long m,aa[100005];
int n,en;
struct xyj{
	long long x,y,z;
}a[100005];
bool cmp(xyj qw,xyj we){
	if(qw.z!=we.z)return qw.z<we.z;
	return qw.x<we.x;
}
int main(){
//	freopen("candy7.in","r",stdin);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	ios::sync_with_stdio(0);
//	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		aa[i]=a[i].x;
		a[i].z=a[i].x+a[i].y;
	}
	sort(aa+1,aa+1+n);
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++){
		en=i;
		if(sum+aa[i]>m) break;
		mm=m-sum;
		sh=mm/a[1].z;
		mm-=a[1].z*sh;
		sh*=2;
		if(mm>=aa[i]&&i<=n) sh++;
		ans=max(ans,sh+sg);
		if(aa[i]*2<=a[1].z) sg++,sum+=aa[i];
		else break;
		en=i+1;
	}
	mm=m-sum;
	sh=mm/a[1].z;
	mm-=a[1].z*sh;
	sh*=2;
	if(mm>=aa[en]&&en<=n) sh++;
	ans=max(ans,sh+sg);
	cout<<ans;
	return 0;
} 
