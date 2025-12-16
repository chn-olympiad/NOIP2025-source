#include<bits/stdc++.h>
using namespace std;
long long n,m;
long long ans;
long long op=0; 
struct Tcandy{
	long long tang[3];
	int pd;
	double zong;
}candy[202020];
double f(double x,double y){//minº¯Êý 
	if(x>y)return y;
	return x;
}
bool cmp(Tcandy x,Tcandy y){
	return f(x.zong,x.tang[x.pd])<f(y.zong,y.tang[y.pd]);
}
//¹ºÂòÌÇ¹û 
void gm(int bianhua){
	Tcandy k;
	k=candy[1];
	if(bianhua){
		if(k.pd==1)k.pd=2;
		else k.pd=1;
	}
	for(int i=2;;i++){
		if(cmp(k,candy[i])){
			candy[i-1]=k;
			break;
		}
		else candy[i-1]=candy[i];
		if(i>=n+1){
			candy[n]=k;
			break;
		}
	}
	return;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(long long i=1;i<=n;i++){
		cin>>candy[i].tang[1]>>candy[i].tang[2];
		candy[i].zong=(candy[i].tang[1]+candy[i].tang[2])/2.0;
		candy[i].pd=1;
	}
	if(n==1){
		ans=(m/(candy[1].tang[1]+candy[1].tang[2]))*2;
		if(m%(candy[1].tang[1]+candy[1].tang[2])>=candy[1].tang[1])ans++;
		cout<<ans<<endl;
		return 0;
	}
	sort(candy+1,candy+n+1,cmp);
	while(1){
		int bh=0;
		if(candy[1].zong<=candy[1].tang[candy[1].pd]){
			if(m<candy[1].zong*2){
				if(m+op>=candy[1].zong*2){
					ans++;
					break;
				}
				long long i=1;
				while(candy[i].tang[candy[i].pd]<candy[1].zong*2&&i<=n){
					if(m>=candy[i].tang[candy[i].pd]){
						ans++;
						m-=candy[i].tang[candy[i].pd];
						break;
					}
					i++;
				}
				break;
			}
			m-=(candy[1].zong*2);
			ans+=2;
		}
		else {
			if(m<candy[1].tang[candy[1].pd])break;
			op=max(op,candy[1].tang[candy[1].pd]);
			m=m-candy[1].tang[candy[1].pd];
			ans++;
			bh=1;
		}
		gm(bh);
	}
	cout<<ans<<endl;
	return 0;
} 
