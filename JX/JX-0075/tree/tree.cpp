#include<bits/stdc++.h>
using namespace std;
struct tree{
    int p;
    bool l;
    int s;
    int f;
};
tree tr[8005];
void add(int i){
    if(tr[i].l){
        tr[tr[i].p].f=1;
    }
    else{
        tr[i].s++;
    }
    if(i==1){
        return;
    }
    else{
        add(tr[i].p);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t,n,m;
    scanf("%d",&t);
    while(t--){
        scanf("%d%d",&n,&m);
        for(int i=0;i<=n+1;i++){
            tr[i].p=-1;
            tr[i].l=1;
            tr[i].s=0;
            tr[i].f=0;
        }
        tr[1].p=-1;
        for(int i=2;i<=n;i++){
            scanf("%d",&tr[i].p);
            tr[tr[i].p].l=0;
        }
        for(int i=2;i<=n;i++){//cout<<n<<" "<<m<<endl;
            if(tr[i].l){
                if(tr[tr[i].p].f==0){//cout<<i<<" ";
                    tr[i].s=0;
                }
                else{
                    tr[i].s=-1;
                }
                add(i);
            }
        }
        int ans=0;
        //for(int i=1;i<=n;i++){
            //printf("%d ",tr[i].s);
        //}printf("\n");
        for(int i=1;i<=n;i++){
            ans+=tr[i].s+1;
        }
        printf("%d\n",ans);
    }
    return 0;
}
