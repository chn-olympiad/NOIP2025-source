#include<iostream>
#include<algorithm>
using namespace std;
long long n,m,ans=0;
bool flg=true,f=false,flg2=true;
struct c{
	long long x,y,id,sum;
}a[100010];
bool cmp1(c p,c q){
	if(p.x!=q.x)return p.x<q.x;
	return p.y<q.y;
}
bool cmp3(c p,c q){
	if(p.sum!=q.sum)return p.sum<q.sum;
	if(p.x!=q.x)return p.x<q.x;
	return p.y<q.y;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		if(a[i].x!=a[i].y)flg=false;
		if(a[i].x<a[i].y)flg2=false;
		if(a[i].x==1&&a[i].y==1)f=true;
		a[i].id=i,a[i].sum+=a[i].x+a[i].y;
	}
	if(flg){
		sort(a+1,a+n+1,cmp1);
		while(m>0){
			m-=a[1].x;ans++;
		}
		if(m<0)ans--;
		cout<<ans;
		fclose(stdin);fclose(stdout);
		return 0;
	}
	if(flg2&&n!=1){
		sort(a+1,a+n+1,cmp3);
		long long i=1;
		while(m>0){
			if(i%2)m-=a[1].x;
			else m-=a[1].y;
			ans++;i++;
		}
		if(m<0)ans--;
		cout<<ans;
		fclose(stdin);fclose(stdout);
		return 0;
	}
	if(n==1){
		long long i=1;
		while(m>0){
			if(i%2)m-=a[1].x;
			else m-=a[1].y;
			ans++;
			i++;
		}
		if(m<0)ans--;
		cout<<ans;
		fclose(stdin);fclose(stdout);
		return 0;
	}
	if(n==2){
		sort(a+1,a+n+1,cmp3);
		long long i=1;bool p=false;
		while(m>0){
			if(((i%2==0 && m<a[1].y && a[2].x<=m)||(i%2==1 && m<a[1].x && a[2].x<=m))){
				p = true;
				break;
			}
			if(i%2){
				m-=a[1].x;
			}
			else {
				m-=a[1].y;
			}
			ans++;i++;
		}
		if(p)ans++;
		else if(m<0)ans--;
		cout<<ans;
		fclose(stdin);fclose(stdout);
		return 0;
	}
	if(f){
		cout<<m;
		fclose(stdin);fclose(stdout);
		return 0;
	}
	fclose(stdin);fclose(stdout);
	return 0;
}
