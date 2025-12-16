#include<bits/stdc++.h>
using namespace std;
#define Komeiji_Koishi return 0;

#define TYPE long long
#define SIZE 63
inline TYPE read(TYPE w,TYPE f){char c=getchar();
while(c!='-'&&(c<'0'||c>'9'))c=getchar();if(c=='-')f=-f,c=getchar();
while(c>='0'&&c<='9')w=w*10+c-'0',c=getchar();return w*f;}
#define read(x) x=read(0,1)
void write(TYPE w){if(w<0)putchar('-'),w=-w;
if(w>9)write(w/10);putchar(w%10+'0');}
TYPE max_2(TYPE a,TYPE b){return a+(a-b)*((a-b)>>SIZE);}
TYPE min_2(TYPE a,TYPE b){return a+(a-b)*((b-a)>>SIZE);}

TYPE x[100005],y[100005],ix[100005],s=0x7FFFFFFF,is,yl,yr,ans;
bool cmpx(TYPE a,TYPE b){return x[a]<x[b];}
bool cmpy(TYPE a,TYPE b){return y[a]<y[b];}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	TYPE read(n),read(m);
	for(TYPE i=0,si;i<n;++i)
	{
		read(x[i]),read(y[i]),si=x[i]+y[i],ix[i]=i;
		if(si<s)is=i,s=si;
		else if(si==s&&x[i]>x[is])is=i;
	}
	sort(ix,ix+n,cmpx);
	while(ans<n&&x[ix[ans]]<=s/2&&m>=x[ix[ans]])
	{
		m-=x[ix[ans]];
		if(ix[ans]==is)yl=ans;
		++ans,yr=ans;
	}
	ans+=(m/s)*2,m%=s;
	sort(ix+yl,ix+yr,cmpy);
	if(ix[yl]==is)while(y[ix[yl]]<=m&&yl<yr)m-=y[ix[yl]],++yl,++ans;
	else
	{
		TYPE r=yr;
		while(yr<n&&yl<r)
		{
			if(y[ix[yl]]<x[ix[yr]]&&m>=y[ix[yl]])++ans,m-=y[ix[yl]];
			else if(y[ix[yl]]>x[ix[yr]]&&m>=x[ix[yr]])++ans,m-=x[ix[yr]];
			else break;
		}
	}
	write(ans);
	Komeiji_Koishi
}
/*

192.168.60.118

*/
