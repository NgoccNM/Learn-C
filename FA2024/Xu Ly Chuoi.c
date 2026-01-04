#include <stdio.h>
#include <string.h>
#include <ctype.h>

// Hàm chuyển đổi ký tự theo vị trí lẻ/chẵn
void oddEvenCase(char str[]) {
    for (int i = 0; str[i] != '\0'; i++) {
        if (i % 2 == 0) {
            str[i] = tolower(str[i]); // Vị trí lẻ: chữ thường
        } else {
            str[i] = toupper(str[i]); // Vị trí chẵn: chữ in hoa
        }
    }
}

// Hàm viết hoa chữ đầu và chữ cuối của mỗi từ
void capitalizeFirstAndLast(char str[]) {
    int n = strlen(str);
    for (int i = 0; i < n; i++) {
        if ((i == 0 || str[i - 1] == ' ') && isalpha(str[i])) {
            str[i] = toupper(str[i]); // Chữ cái đầu viết hoa
        }
        if ((i < n - 1 && str[i + 1] == ' ') || (i == n - 1)) {
            str[i] = toupper(str[i]); // Chữ cái cuối viết hoa
        }
    }
}

// Hàm tìm và in ra chuỗi với từ cần tìm viết hoa
void highlightWord(char str[], char searchWord[]) {
    char result[1000] = ""; // Chuỗi kết quả
    char *token = strtok(str, " ");
    
    while (token != NULL) {
        if (strcasecmp(token, searchWord) == 0) { // So sánh không phân biệt hoa-thường
            for (int i = 0; token[i] != '\0'; i++) {
                token[i] = toupper(token[i]); // Viết hoa từ được tìm thấy
            }
        }
        strcat(result, token);
        strcat(result, " "); // Thêm khoảng trắng giữa các từ
        token = strtok(NULL, " ");
    }
    
    result[strlen(result) - 1] = '\0'; // Xóa khoảng trắng thừa cuối chuỗi
    //Chuỗi sau khi tìm kiếm: 
    printf("%s\n", result);
}


void highlightCharacter(char str[], char searchChar) {
    char result[1000];
    strcpy(result, str); // Sao chép chuỗi ban đầu vào chuỗi kết quả

    for (int i = 0; result[i] != '\0'; i++) {
        if (tolower(result[i]) == tolower(searchChar)) { // Kiểm tra ký tự không phân biệt hoa-thường
            result[i] = toupper(result[i]); // Viết hoa ký tự nếu trùng khớp
        }
    }

    printf("search char: '%c': %s\n", searchChar, result);
}

int main() {
    char str[1000], searchWord[100];
    
    // Nhập chuỗi từ người dùng
    gets(str);
    str[strcspn(str, "\n")] = '\0'; // Xóa ký tự xuống dòng
    
    // Xử lý điều kiện 1: Vị trí lẻ chữ thường, vị trí chẵn chữ in hoa
    char temp1[1000];
    strcpy(temp1, str);
    oddEvenCase(temp1);
    //Chuỗi với vị trí lẻ chữ thường, chẵn chữ in hoa:
    printf("%s\n", temp1);
    
    // Xử lý điều kiện 2 & 3: Chữ đầu và chữ cuối mỗi từ viết hoa
    char temp2[1000];
    strcpy(temp2, str);
    capitalizeFirstAndLast(temp2);
    //Chuỗi với chữ đầu và cuối mỗi từ viết hoa: 
    printf("%s\n", temp2);
    
    // Xử lý điều kiện 4: Tìm kiếm từ

    gets(searchWord);
    searchWord[strcspn(searchWord, "\n")] = '\0'; // Xóa ký tự xuống dòng

    char temp3[1000];
    strcpy(temp3, str);
    highlightWord(temp3, searchWord);
    
    char searchChar;
    scanf(" %c",&searchChar);
    highlightCharacter( str,searchChar);

    return 0;
}
