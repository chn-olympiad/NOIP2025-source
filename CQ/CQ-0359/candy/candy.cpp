#include<bits/stdc++.h>
using namespace std;
const int N=100000+10;
int n;
long long m;
struct sss{
	int val;
	int id;
}a[N];
int b[N],c[N];
int Min_c,Min_id,Min_b;
bool cmp(sss x,sss y){
	return x.val<y.val;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	Min_c=2e9+1;
	Min_b=2e9+1;
	for(int i=1;i<=n;i++){
		a[i].id=i;
		cin>>a[i].val>>b[i];
		c[i]=a[i].val+b[i];
		if(c[i]<Min_c){
			Min_c=c[i];
			Min_id=i;
		}
	}
	sort(a+1,a+n+1,cmp);
	long long ans=0;
	int id=0;
	int idd=0;
	for(int i=1;i<=n;i++){
		//cout<<a[i].val<<" "<<Min_c<<" "<<a[i].id<<" "<<Min_id<<endl;
		if(a[i].id==Min_id){
			idd=i;
		}
		if(Min_c<=a[i].val*2){
			id=i;
			break;
		}else{
			if(m>=a[i].val){
				m-=a[i].val;
				ans++;
				if(Min_b>b[a[i].id]){
					Min_b=b[a[i].id];
				}
				//cout<<ans<<endl;
			}else{
				cout<<ans<<endl;
				return 0;
			}
		}
	}
	if(idd==0){
		for(int i=id;i<=n;i++){
			if(a[i].id==Min_id){
				idd=a[i].id;
				break;
			}
		}
	}
	if(id>idd){
		ans--;
		m+=a[idd].val;
	}
	//cout<<ans<<" "<<m<<endl;
	ans+=m/Min_c*2;
	m-=m/Min_c*Min_c;
	//cout<<ans<<" "<<m<<endl;
	int u=min(a[idd].val,a[id].val);
	u=min(u,Min_b);
	if(m>=u || m+a[id-1].val>=Min_c){
		ans++;
	}
	cout<<ans;
	return 0;
}
