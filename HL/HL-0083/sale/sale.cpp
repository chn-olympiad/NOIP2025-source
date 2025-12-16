#include <bits/stdc++.h>
using namespace std;
int c,t,m,n,todolist[8000],ans,om,temp,temp2;
bool flag;
struct node{
	double o,nw,num,v;
}a[8000],b[8000];
bool cmp2(node x,node y){
	if(x.o==y.o) return x.nw<y.nw;
	return x.o>y.o;
}
void finalcheck(int r){
	double ww=0,temp=0;
	if(r==0) r=1;
	flag=true;
	//temp2=0;
	//for(int i=1;i<=r;i++){
	//	temp2+=a[i].o;
	//}
	//sort(a+1,a+n+1,cmp2);
	//temp=0;
	//for(int i=1;i<=om;i++){
	//	if(a[i].nw<=om){
	//		temp+=a[i].o;om-=a[i].nw;
	//	}
	//}
	//if(temp>temp2) flag=false;
	if(r==1){
		for(int i=2;i<=n;i++){
			if(a[i].nw<=om&&a[i].o>a[1].o){
				flag=false;
				break;
			}
		}
	}
	for(int i=1;i<=r;i++){
		ww=a[i].nw/a[i].o;
		if(ww<temp){
			flag=false;
			break;
		}
		temp=ww;
	}
	if(flag){
		ans++;
		ans=ans%998244353;
	}
}
bool cmp(node x ,node y){
	if(x.v!=y.v) return x.v>y.v;
	else{
		return x.o>y.o;
	}
}
void rchoice(){
	memset(todolist,0,sizeof(todolist));
	for(int i=1;i<=n;i++){
		a[i].num=b[i].num,a[i].nw=b[i].nw,a[i].o=b[i].o,a[i].v=b[i].v;
	}
	int u=0;
	//m=om;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(a[i].nw<=m){
			todolist[u++]=a[i].num;
			m-=a[i].nw;
		}
	}
	finalcheck(u);
}
void makep(int k){
	if(k==n+1){
		for(int i=1;i<=n;i++) b[i].v=b[i].o/b[i].nw;
		rchoice();
		return;
	}
	for(int i=1;i<=2;i++){
		b[k].nw=i;
		makep(k+1);
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--){
		memset(a,0,sizeof(a));
		memset(b,0,sizeof(b));
		cin >> n >> m;
		om=m;
		for(int i=1;i<=n;i++){
			cin >> b[i].o;
			b[i].num=i;
		}
		makep(1);
		cout << ans<<endl;
		ans=0;
	}
	return 0;
}