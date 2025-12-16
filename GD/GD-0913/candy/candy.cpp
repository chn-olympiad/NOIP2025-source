#include<bits/stdc++.h>
using namespace std;

long long n,m;//糖果的种类,钱 
long long in[100005]={0};//糖果两个总价钱 (两位数)
long long fi[100005];//糖果第一个价钱 
long long en=INT_MAX-8;//糖果二个价钱（相加） 
long long ans=0;//糖果总数 
long long enmx=0;//总价钱最小的 第一个的价钱 
long long enmy=0;//总价钱最小的 第二个的价钱 

int main(){
	freopen("candy6.in","r",stdin);//记得改名字sssssssssss
	freopen("candy6.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) {
		long long x,y;
		cin>>x>>y;
		fi[i]=x;
		
		if((x+y)<en){
			en=min(en,x+y);
			enmx=x;
			enmy=y; 
		}
		
	}

	sort(fi+1,fi+n+1);
    fi[n+1]=0;	
	long long tip=0;
	for(int i=0;i<=n;i++){
		if(m>=(fi[i+1])){
			if(fi[i+1]==0 || en/2<(fi[i+1]) ){
				tip=i+1;
				break;
			}
			else{
				m-=fi[i+1];
				ans++;	
				
			}			
		}
		tip=i+2;
	}
	ans+=((m/en)*2);
	m=m-m/en*en;
	for(int i=tip;i<=n;i++){
		if(fi[i]<enmx){
			if(m>=fi[i]){
				m-=fi[i];
				ans++;
			}
			else if(m<fi[i] && enmy+m>=fi[i]){
				ans--;
				m+=enmy;
				m-=fi[i];
				ans++;
			}
			else{
				break;
			}
		}
		if(fi[i]>=enmx){
			break;
		}
	}
	if(m>=enmx){
		m-=enmx;
		ans++;
	}
	if(m>=enmy){
		m-=enmy;
		ans++;
	}

	cout<<ans;
	
	return 0;
}
