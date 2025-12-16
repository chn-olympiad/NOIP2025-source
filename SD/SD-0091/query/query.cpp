#include<bits/stdc++.h>
using namespace std;
inline long long _(){
	long long f=1,x=0;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-f;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return f*x;
}
inline void __(long long x,int opt){
	int top=0;
	char ch[85];
	if(x<0)putchar('-'),x=-x;
	do{
		ch[++top]=x%10+'0';
		x/=10;
	}while(x);
	for(int i=top;i>=1;i--)putchar(ch[i]);
	if(opt==1)putchar(' ');
	if(opt==2)putchar('\n');
}
int n,q;
long long a[50005],pre[50005];
int l[1055],r[1055];
long long shu[3005];
long long maxx[3005][12005];
void modify(int id,int u,int l,int r,int p,long long v){
	if(l==r){
		maxx[id][u]=v;
		return;
	}
	int mid=(l+r)/2;
	if(p<=mid)modify(id,u<<1,l,mid,p,v);
	else modify(id,u<<1|1,mid+1,r,p,v);
	maxx[id][u]=max(maxx[id][u<<1],maxx[id][u<<1|1]);
}
long long query(int id,int u,int l,int r,int ll,int rr){
	if(ll<=l&&r<=rr)return maxx[id][u];
	int mid=(l+r)/2;
	long long ret=-0x3f3f3f3f3f3f3f3f;
	if(ll<=mid)ret=max(ret,query(id,u<<1,l,mid,ll,min(mid,rr)));
	if(rr>mid)ret=max(ret,query(id,u<<1|1,mid+1,r,max(mid+1,ll),rr));
	return ret;
}
void _15pts(){
	for(int len=1;len<=n;len++){
		for(int i=len;i<=n;i++)shu[i-len+1]=pre[i]-pre[i-len];
		deque<int>dq;while(!dq.empty())dq.pop_front();
		for(int i=1;i<=n;i++){
			while(!dq.empty()&&dq.front()<=i-len)dq.pop_front();
			if(i<=n-len+1){
				while(!dq.empty()&&shu[dq.back()]<=shu[i])dq.pop_back();
				dq.push_back(i);
			}
			modify(i,1,1,n,len,shu[dq.front()]);
		}
	}
	for(int i=1;i<=q;i++){
		unsigned long long ans=0;
		for(int j=1;j<=n;j++){
			long long summ=query(j,1,1,n,l[i],r[i]);
			unsigned long long sum=summ;
		//	cout<<sum<<endl;
			sum*=j;
			ans=(ans^sum);
		}
		cout<<ans<<endl;
	}
}
bool checka(){
	for(int i=1;i<=q;i++)if(l[i]!=r[i])return 0;
	return 1;
}
long long mxx[50005];
void aaa(){
	for(int h=1;h<=q;h++){
		int len=l[h];
		for(int i=len;i<=n;i++)shu[i-len+1]=pre[i]-pre[i-len];
		deque<int>dq;while(!dq.empty())dq.pop_front();
		for(int i=1;i<=n;i++){
			while(!dq.empty()&&dq.front()<=i-len)dq.pop_front();
			if(i<=n-len+1){
				while(!dq.empty()&&shu[dq.back()]<=shu[i])dq.pop_back();
				dq.push_back(i);
			}
			mxx[i]=shu[dq.front()];
		//	modify(i,1,1,n,len,shu[dq.front()]);
		}
		unsigned long long ans=0;
		for(int j=1;j<=n;j++){
			long long summ=mxx[j];
			unsigned long long sum=summ;
		//	cout<<sum<<endl;
			sum*=j;
			ans=(ans^sum);
		}
		cout<<ans<<endl;
	}
}
bool checkb(){
	for(int i=1;i<=q;i++)if(r[i]>32)return 0;
	return 1;
}
long long mx[50005][145];
void modifyb(int id,int u,int l,int r,int p,long long v){
	if(l==r){
		mx[id][u]=v;
		return;
	}
	int mid=(l+r)/2;
	if(p<=mid)modifyb(id,u<<1,l,mid,p,v);
	else modifyb(id,u<<1|1,mid+1,r,p,v);
	mx[id][u]=max(mx[id][u<<1],mx[id][u<<1|1]);
}
long long queryb(int id,int u,int l,int r,int ll,int rr){
	if(ll<=l&&r<=rr)return mx[id][u];
	int mid=(l+r)/2;
	long long ret=-0x3f3f3f3f3f3f3f3f;
	if(ll<=mid)ret=max(ret,queryb(id,u<<1,l,mid,ll,min(mid,rr)));
	if(rr>mid)ret=max(ret,queryb(id,u<<1|1,mid+1,r,max(mid+1,ll),rr));
	return ret;
}
void bbb(){
	for(int len=1;len<=32;len++){
		for(int i=len;i<=n;i++)shu[i-len+1]=pre[i]-pre[i-len];
		deque<int>dq;while(!dq.empty())dq.pop_front();
		for(int i=1;i<=n;i++){
			while(!dq.empty()&&dq.front()<=i-len)dq.pop_front();
			if(i<=n-len+1){
				while(!dq.empty()&&shu[dq.back()]<=shu[i])dq.pop_back();
				dq.push_back(i);
			}
			modifyb(i,1,1,32,len,shu[dq.front()]);
		}
	}
	for(int i=1;i<=q;i++){
		unsigned long long ans=0;
		for(int j=1;j<=n;j++){
			long long summ=queryb(j,1,1,32,l[i],r[i]);
			unsigned long long sum=summ;
		//	cout<<sum<<endl;
			sum*=j;
			ans=(ans^sum);
		}
		cout<<ans<<endl;
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=_();
	for(int i=1;i<=n;i++)a[i]=_();
	for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i];
	q=_();
	for(int i=1;i<=q;i++)l[i]=_(),r[i]=_();
	if(n<=3000)_15pts();
	else if(checka())aaa();
	else if(checkb())bbb();
}

