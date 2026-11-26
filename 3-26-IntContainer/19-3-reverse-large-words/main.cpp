#include <string>
#include <iostream>
#include <vector>
#include <algorithm>

void display(const std::vector<size_t> &nums) {
    std::cout << "\n= Vector ==" << std::endl;
    for (auto val: nums)
      {
       std::cout << val << std::endl;
    }
       
}

std::string spinWords(const std::string &str)
{

  std::vector<std::pair<size_t, size_t>> longWords; 

  size_t start = 0;
  

  //split words
  for (size_t i = 0; i <= str.size(); ++i) {
      if (i == str.size() || str[i] == ' ') {
          size_t length = i - start;

          if (length >= 5) {
              longWords.push_back({start, length});
          }

          start = i + 1;
      }
  }
  
  std::string text = str;

  //reverselas

  for (int i = longWords.size() - 1; i >= 0; --i) {
      auto [pos, len] = longWords[i];

      std::string reversed(
            str.begin() + pos,
            str.begin() + pos + len
        );
      
      std::reverse(reversed.begin(), reversed.end());
    
      text.replace(pos, len, reversed);
  }
  
  return text;
  

}