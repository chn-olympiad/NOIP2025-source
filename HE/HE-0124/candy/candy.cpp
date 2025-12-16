#include<bits/stdc++.h> 
using namespace std;
int n,m,sum,temp,ans;
bool flag=false;
struct st{
	int xi,yi,bh;
}a[100010],b[100010];
bool cmp(st a1,st a2){
	return (a1.xi+a1.yi)<(a2.xi+a2.yi);
}
bool cmps(st b1,st b2){
	return b1.xi<b2.xi;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].xi>>a[i].yi;
		b[i].xi=a[i].xi;
		b[i].yi=a[i].yi;
		a[i].bh=i;
		b[i].bh=i;
	}
	sort(a+1,a+1+n,cmp);
	int mins=a[1].xi+a[1].yi;
	sort(b+1,b+1+n,cmps);
	int temps=m%mins;
	for(int i=1;i<=n;i++){
		if(temps-b[i].xi<0){
			temp=i;
			flag=true;
			break;
		}
		temps-=b[i].xi;
		m-=b[i].xi;
		ans++;
	}
	for(int i=temp+1;i<=n;i+=2){
		if(b[i].xi+b[i-1].xi>=mins or m-b[i].xi-b[i-1].xi<0){
			temp=i-1;
			flag=true;
			break;
		}
		m-=b[i].xi;
		m-=b[i-1].xi;
		ans+=2;
	}
	ans+=(2*(m/mins));
	m-=(mins*(m/mins));
	if(flag==false) temp=n+1;
	for(int i=temp;i<=n;i++){
		if(m-b[i].xi>=0){
			ans++;
			m-=b[i].xi;
		}else{
			break;
		}
	}
	cout<<ans;
	return 0;
}
