#include <bits/stdc++.h>
#define GenshinImpact return 
#define Start 0 
#define int long long
using namespace std;

const int MAXN=3e5+114;
const int MAXM=3e6+114;

int n,m,t,q,k,ans,cnt=1;
struct st{
	int a,b,sum;
	int effect,id;
}e[MAXM];
struct st1{
	int a,b,sum;
	int effect,id;
}e_data[MAXM];

inline int read(){
	int x=0,f=1;char ch=getchar();
	while(ch>'9'||ch<'0'){if(ch=='-') f=-1;ch=getchar();}
	while(ch<='9'&&ch>='0'){x=x*10+ch-'0';ch=getchar();}
	return x*f;
}

inline int struct_put_out(){
	for(int i=1;i<=n;i++){
		cout<<i<<endl;
		printf("e[%lld].id=%lld\n",i,e[i].id);
		printf("e[%lld].a=%lld\n",i,e[i].a);
		printf("e[%lld].b=%lld\n",i,e[i].b);
		printf("e[%lld].sum=%lld\n",i,e[i].sum);
		printf("e[%lld].effect=%lld\n",i,e[i].effect);
		printf("e_data[%lld].id=%lld\n",i,e_data[i].id);
		printf("e_data[%lld].a=%lld\n",i,e_data[i].a);
		printf("e_data[%lld].b=%lld\n",i,e_data[i].b);
		printf("e_data[%lld].effect=%lld\n",i,e_data[i].effect);
		cout<<endl;
	}
}

inline bool cmp1(st x,st y){
	return x.sum<y.sum;
}

inline bool cmp2(st1 x,st1 y){
	return x.a<y.a;
}

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	for(int i=1;i<=n;i++){
		e_data[i].id=e[i].id=i;
		e_data[i].a=e[i].a=read();e_data[i].b=e[i].b=read();
		e[i].sum=e[i].a+e[i].b;
		e_data[i].effect=e[i].effect=1;
	}
	sort(e+1,e+1+n,cmp1);
	sort(e_data+1,e_data+1+n,cmp2);
//	struct_put_out();
	int temp_ans=0,temp_cnt=0,temp_tot=0;
	for(int i=1;i<=n;i++){
		if(e_data[i].a<e[1].a&&e_data[i].effect==1){
			temp_cnt++;temp_ans+=e_data[i].a;cnt=i+1;
		}
		if(temp_ans>=e[1].sum&&temp_cnt>=2){
			ans+=temp_cnt;m-=temp_ans;
			temp_cnt=temp_ans=0;
			break;
		}
		if(i==n&&temp_ans>=2){
			if(temp_cnt){
			ans+=temp_cnt;m-=temp_ans;
			temp_cnt=temp_ans=0;
			break;
			}
		}
		else{
			temp_cnt=temp_ans=0;cnt=1;
		} 
	}
	temp_cnt=m/e[1].sum;
	ans+=temp_cnt*2;
	m-=temp_cnt*e[1].sum;
	for(int i=cnt;i<=n;i++){
		if(m>e_data[i].a) ans++,m-=e_data[i].a;
	}
	cout<<m<<endl<<ans;
	GenshinImpact Start;
}

