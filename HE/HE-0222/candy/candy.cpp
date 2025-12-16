#include<iostream>
#include<algorithm>
using namespace std;
long long n,m,minxandy=LLONG_MAX,index,cnt=0,maxv=0,ans=0,b[100010],sx[100010];
bool flag[500010];
struct node{
	long long x,y;
}a[100010];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	scanf("%lld%lld",&n,&m);
	for(int i=1; i<=n; i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		b[i]=a[i].x+a[i].y;
		if((b[i]<minxandy)&&(b[i]!=0)){
			minxandy=b[i];
			index=i;
		}
	}
	for(int i=1; i<=n; i++){
		if((a[i].x<a[index].x)||(a[i].x<a[index].y)){
			sx[++cnt]=a[i].x;
			maxv+=a[i].x;
		}
	}
	sort(sx+1,sx+cnt+1);
	while(m>maxv){
		if(flag[index]){
			m-=a[index].y;
//			cout<<"buy:"<<a[index].y<<" "<<"money:"<<m<<endl;
			flag[index]=0;
			ans++;
		}
		else{
			m-=a[index].x;
//			cout<<"buy:"<<a[index].x<<" "<<"money:"<<m<<endl;
			flag[index]=1;
			ans++;
		}
	}
	if(flag[index]){
		if(a[index].y<sx[1]){
			m-=a[index].y;
//			cout<<"buy:"<<a[index].y<<" "<<"money:"<<m<<endl;
			flag[index]=0;
			ans++;
		}
		else{
			for(int i=1; i<=cnt; i++){
				if(m<0) break;
				m-=sx[i];
//				cout<<"buy:"<<sx[i]<<" "<<"money:"<<m<<endl;
				ans++;
			}
		}
	}
	else{
		if(a[index].x<sx[1]){
			m-=a[index].x;
//			cout<<"buy:"<<a[index].x<<" "<<"money:"<<m<<endl;
			flag[index]=1;
			ans++;
		}
		else{
			for(int i=1; i<=cnt; i++){
				if(m<0) break;
				m-=sx[i];
//				cout<<"buy:"<<sx[i]<<" "<<"money:"<<m<<endl;
				ans++;
			}
		}
	}
	if(m<0) printf("%lld",ans-1);
	else printf("%lld",ans);
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
