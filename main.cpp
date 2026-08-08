/*
- 
--
---
--

max width is 2



*/

#include <vector>
#include <utility>
#include <iostream>
#include <memory>




int solution(std::vector<std::pair<int,int>> books,int shelf_width){

    
    
    int n = books.size();

    std::vector<int> min_up_to_i(n+1,1e9);
    
    min_up_to_i[0]=0;

    for(int i =1 ; i<=n;i++){
        int width=0;
        int max_height=0;
        for(int j=i;j>0;--j){
            width += books[j-1].first;

            if(width > shelf_width){
                break;
            }
            max_height = std::max(max_height,books[j-1].second );

            min_up_to_i[i]= std::min(min_up_to_i[i], max_height+min_up_to_i[j-1]);
        }

    }

    return min_up_to_i[n];
}

int main (){
    std::cout<<solution({{1,1},{1,3},{1,1},{2,2},{1,1}},3);
}
