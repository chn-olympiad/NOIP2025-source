#include<iostream>
#include<cstring>
using namespace std;
const int MAXN=5e4+5;
const long long NEGINF=-0x3f3f3f;
int a[MAXN];
long long s[MAXN];
int n,m;
int l,r;
long long ans_max[MAXN];
long long temp_max[MAXN];
bool ans[70];
bool tmp[70];
void f_1(int temp){
	memset(tmp,0,sizeof(tmp));
	int top=0;
	while(temp>0){
		tmp[top++]=temp&1;
		temp>>=1;
	}
} 
void solve(){
	memset(ans,0,sizeof(ans));
	for(int i=1;i<=n;i++){
		ans_max[i]*=i;
		//cout<<ans_max[i]<<endl;
		if(ans_max[i]>0)f_1(ans_max[i]);
		else if(ans_max[i]<0){
			f_1(-ans_max[i]);
			bool flag=0;
			for(int j=0;j<=63;j++){
				if(tmp[j]==1){
					if(flag==0)flag=1;
					else tmp[j]=0;
				}
				else if(flag)tmp[j]=1;
			}
		}
		//for(int j=0;j<=63;j++)cout<<tmp[j];
		//cout<<endl;
		for(int j=0;j<=63;j++)ans[j]^=tmp[j];
	}
	unsigned long long sum=0;
	//for(int i=0;i<=63;i++)cout<<ans[i];
	//cout<<endl;
	unsigned long long cnt=1;
	for(int j=1;j<=63;j++){
		cnt*=2;
		if(ans[j])sum+=cnt;
	}
	if(ans[0])sum++;
	cout<<sum<<endl;
	return ;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
	}
	s[0]=0;
	for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
	cin>>m;
	for(int i=1;i<=m;i++){
		memset(ans_max,NEGINF,sizeof(ans_max));
		cin>>l>>r;
		for(int i=l;i<=r;i++){
			memset(temp_max,NEGINF,sizeof(temp_max));
			for(int j=1;j<=n-i+1;j++){
				int temp=s[j+i-1]-s[j-1];
				for(int k=j+i-1;k>=j;k--){
					if(temp_max[k]<temp)temp_max[k]=temp;
					else break ;
				}
			}
			for(int j=1;j<=n;j++)ans_max[j]=max(ans_max[j],temp_max[j]);
			//for(int j=1;j<=n;j++)cout<<temp_max[j]<<' ';
			//cout<<endl;
		}
		//for(int i=1;i<=n;i++)cout<<ans_max[i]<<endl;
		solve();
	}
	return 0;
}
