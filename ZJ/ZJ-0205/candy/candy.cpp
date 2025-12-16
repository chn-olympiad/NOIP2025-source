#include <bits/stdc++.h>
using namespace std;
#define ll long long
int n;
ll m;

int price_for_two=0x7fffffff;
int price_for_one[100005];
int tail=0;
int head=0;
ll ans=0;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d %lld",&n,&m);
	for (int i=0;i<n;i++){
		int x,y;
		scanf("%d %d",&x,&y);
		if (x+y<price_for_two){
			price_for_two=x+y;
		}
		price_for_one[tail]=x;
		tail++;
	}
	sort(price_for_one,price_for_one+tail);
	while (m>0){
		bool bought=0;
		if (head+2<=tail){
			int a=price_for_one[head]+price_for_one[head+1];
			if (a<price_for_two){
				if (m>=a){
					m-=a;
					ans+=2;
					head+=2;
					bought=1;
				}
			}else{
				if (m>=price_for_two){
					ans+=2*(m/price_for_two);
					m-=(m/price_for_two)*price_for_two;
					bought=1;
				}
			}
		}else{
			if (m>=price_for_two){
				ans+=2*(m/price_for_two);
				m-=(m/price_for_two)*price_for_two;
				bought=1;
			}
		}
		if (bought==0){
			if (head+1<=tail){
				int b=price_for_one[head];
				if (m>=b){
					m-=b;
					head+=1;
					ans+=1;
				}
				else{
					if (head>=2){
					if ((m+price_for_one[head-1]+price_for_one[head-2])>=price_for_one[head-2]+price_for_two){
						m=(m+price_for_one[head-1]+price_for_one[head-2])-(price_for_one[head-2]+price_for_two);
						head-=1;
						ans=ans-2+3;
					}
					}
				}
				break;
			}else{
				break;
			}
		}
	}
	printf("%lld\n",ans);
	
	
	fclose(stdin);
	fclose(stdout);
}
