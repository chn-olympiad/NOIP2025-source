#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,mi=1145141919810,xx,tott,yy,idx,idxx,i,f[1001000],ans,tot,q;
bool flag;
struct Node{
	int x,y,id,z;
}a[1001000];
bool cmp(Node x,Node y){
	if (x.x==y.x) {
		return x.y<y.y;
	}
	return x.x<y.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for (i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		a[i].z=(a[i].x+a[i].y);
		a[i].id=i;
		if (a[i].z<mi||mi==a[i].z&&a[i].x<a[idx].x){
			mi=a[i].z;
			idx=i;
		}
	}
	xx=a[idx].x;yy=a[idx].y;
	sort(a+1,a+n+1,cmp);
	for (i=1;i<=n;i++)
	  if (a[i].x==xx&&a[i].y==yy) idx=i;
//	cout<<a[idx].x+a[idx].y<<endl;
	for (i=1;i<=n;i++){
		if (m<a[i].x) break;
		if (a[i].id==idx) continue;
		if (a[i].x*2>=a[idx].x+a[idx].y) break;
		m-=a[i].x;
		ans+=1;
		f[i]=1;
		idxx=i;
//		cout<<a[i].x<<' ';
	}
//	cout<<endl;
//	cout<<ans<<endl;
	tot=m/(a[idx].x+a[idx].y);
//	cout<<m<<" "<<tot<<endl;
	ans+=(tot)*2;
	m=m-(tot)*(a[idx].x+a[idx].y);
//	cout<<ans<<endl;
//	cout<<m<<" "<<endl;
    flag==false;
	while (1){
		q=0;mi=1145141919810;
		for (i=1;i<=n;i++){
			if (f[i]==1){
				if (a[i].y<mi){
					mi=a[i].y;
					q=i;
				}
			}
			else {
				if (a[i].x<mi){
					mi=a[i].x;
					q=i;
				}
			}
		}
		if (m<mi) break;
		flag=true;
		m-=mi;
		f[q]=abs(1-f[q]);
		ans+=1;
	}
	tott=ans;
	if (m*2>=tot&&flag==false){
		ans-=1;
		f[idxx]=abs(f[idxx]-1);
		m+=a[idxx].x;
	    ans+=m/(a[idx].x+a[idx].y)*2;		
	}
	printf("%lld\n",max(ans,tott));
}