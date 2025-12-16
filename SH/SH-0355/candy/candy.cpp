#include<algorithm>
#include<utility>
#include<cstdio>
using namespace std;
using LL=long long;
using PII=pair<int,int>;
const int SIZI=(1<<16)-1;
char bufi[SIZI];	char *Si=bufi,*Ti=bufi;
#define load() (Ti=bufi+fread(Si=bufi,1,SIZI,stdin))
#define gc() (((Si==Ti)&&(load(),Si==Ti))?EOF:(*Si++))
template<class T=int>
inline T read(){
	T x=0;	int f=1;	char ch=gc();
	for(;(ch<'0')||(ch>'9');ch=gc())
		(ch=='-')&&(f=-1);
	for(;(ch>='0')&&(ch<='9');ch=gc())
		x=x*10+ch-'0';
	return x*f;
}
const int N=100010;
int n;	LL m,res1,res2;	int a[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();	m=read<LL>();	int mns=2e9;
	for(int i=1,x;i<=n;i++){
		a[i]=(x=read());	mns=min(mns,x+read());
	}
	sort(a+1,a+n+1);
	int pos=upper_bound(a+1,a+n+1,mns/2)-a-1;
	LL sum=0;
	for(int i=1;i<=pos;i++)
		if((sum+=a[i])>m){
			sum-=a[i];	pos=i-1;	break;
		}
	res1=(m-sum)/mns*2+pos;
	if(pos>1){
		sum-=a[pos--];
		res1=max(res1,(m-sum)/mns*2+pos);
		sum+=a[++pos];
	}
	if((pos<n)&&((sum+=a[++pos])<=m))
		res1=max(res1,(m-sum)/mns*2+pos);
	res2=m/mns*2;	m%=mns;
	for(int i=1,cur;i<=n;i++){
		if(m<(cur=a[i]))
			break;
		m-=cur;	res2++;
	}
	printf("%lld\n",max(res1,res2));
	return 0;
}
