#include<bits/stdc++.h>
using namespace std;
int n,vis[100005],jy,pdd,cnnt;
long long m,ans,cnt,minval=0x3f3f3f3f,sjl,sjr,b[100005];
struct asd{
	long long j,o,val;
}a[100005];
bool cmp1(asd X,asd Y){
	return X.j<Y.j;
}
bool cmp2(asd X,asd Y){
	return X.o<Y.o;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].j>>a[i].o;
		a[i].val=a[i].j+a[i].o;
		if(a[i].val<minval){
			minval=a[i].val;
			jy=i;
			sjl=a[i].j;
			sjr=a[i].o;
		}
	}
	sort(a+1,a+n+1,cmp1);
	if(sjl>=sjr)
		pdd=0;
	else
		pdd=1;
	for(int i=1;i<=n;i++){
		if(pdd==0){
			if(a[i].j*2<minval&&m>=a[i].j){
				ans++;
				m-=a[i].j;
				vis[i]=1;
				cnnt++;
				b[cnnt]=a[i].o;
			}
			else
				break;
		}
		else{
			if(a[i].j<=sjl&&m>=a[i].j){
				ans++;
				m-=a[i].j;
				vis[i]=1;
				cnnt++;
				b[cnnt]=a[i].o;
				if(a[i].j==sjl&&a[i].o==sjr){
					jy=i;
					b[cnnt]=0;
					cnnt--;
				}
			}
			else
				break;
		}
	}
	if(vis[jy]==1&&m>=sjr){
		ans++;
		m-=a[jy].o;
		vis[jy]=0;
	}
	ans+=(m/minval)*2;
	cnt=m%minval;
	for(int i=1;i<=n;i++){
		if(vis[i]==0&&cnt>=a[i].j){
			cnt-=a[i].j;
			ans++;
		}
		if(cnt<a[i].j)
			break;
	}
	sort(b+1,b+cnnt+1);
	for(int i=1;i<=cnnt;i++){
		if(cnt>=b[i]){
			cnt-=b[i];
			ans++;
		}
		if(cnt<b[i])
			break;
	}
	cout<<ans;
	return 0;
}
