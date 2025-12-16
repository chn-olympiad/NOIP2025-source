#include<iostream>
#include<algorithm>
using namespace std;
long long n,m,a[100010],ms[100010],msn=2000000001,msp,ans;
/*long long read()
{
	char c;long long flag=1,bs=0;c=getchar();
	while(c>'9'||c<'0'){if(c=='-')flag=-1;c=getchar();}
	while('0'<=c&&c<='9')bs=bs*10+int(c-'0'),c=getchar();
	return bs*flag;
}*/
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i],cin>>ms[i],ms[i]+=a[i],
	(ms[i]<msn||(ms[i]==msn&&a[i]>a[msp])?msn=ms[i],msp=i:1);
	//cout<<a[msp]<<' '<<msn<<endl;
	sort(a+1,a+n+1);
	long long now=1,xhs=(m/msn),xhf=xhs*msn;
	m-=xhf;ans=xhs*2;
	while(m>=a[now]&&now<=n)m-=a[now],now++,ans++;
	//cout<<"stage1:"<<m<<' '<<ans<<endl;
	while(a[now]+a[now+1]<msn&&now+1<=n&&xhs>=1)
	xhs--,m+=msn-a[now]-a[now+1],now+=2;
	//cout<<"stage2:"<<m<<' '<<ans<<endl;
	if(m>=msn)ans+=(m/msn)*2,m-=(m/msn)*msn;
	while(m>=a[now]&&now<=n)m-=a[now],now++,ans++;
	//cout<<"stage3:"<<m<<' '<<ans<<endl;
	cout<<ans;
	/*for(int i=1;i<=20;i++)cout<<a[i]<<"  ";cout<<endl;
	int s=0;
	for(int i=1;i<=20;i++)s+=a[i],cout<<s<<' ';*/
	/*while(a[now-1]+a[now]<msn)
	ans++,now++,m-=a[now];
	cout<<ans<<' '<<m<<' ';
	ans+=(m/msn)*2;
	cout<<ans;*/

	//((n&1)==1&&a[now]+a[now+1]<msn&&now<=n-1)
	return 0;
}

