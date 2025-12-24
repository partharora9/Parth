/*
Q25: Write a C program to copy contents from one file to another.

ANSWER:
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <errno.h>
#include <time.h>

// FUNCTION DECLARATIONS
void copyFileCharacterByCharacter(const char *source, const char *destination);
void copyFileLineByLine(const char *source, const char *destination);
void copyFileBlockByBlock(const char *source, const char *destination);
void copyFileBinary(const char *source, const char *destination);
void displayFileContents(const char *filename, const char *label);
void displayFileInfo(const char *filename);
void compareFiles(const char *file1, const char *file2);
void createSampleFile(const char *filename);
void displayMenu();
int fileExists(const char *filename);
long getFileSize(const char *filename);
void copyWithProgress(const char *source, const char *destination);
void copyWithBackup(const char *source, const char *destination);
void demonstrateAllMethods();

// MAIN FUNCTION
int main() {
    int choice;
    char source_file[100], dest_file[100];
    
    printf("=== FILE COPY OPERATIONS PROGRAM ===\n\n");
    
    do {
        displayMenu();
        printf("Enter your choice (1-10): ");
        scanf("%d", &choice);
        getchar(); // Clear newline from input buffer
        
        switch (choice) {
            case 1: {
                // Character-by-character copy
                printf("\n--- CHARACTER-BY-CHARACTER FILE COPY ---\n");
                printf("Enter source filename: ");
                fgets(source_file, sizeof(source_file), stdin);
                source_file[strcspn(source_file, "\n")] = 0; // Remove newline
                
                printf("Enter destination filename: ");
                fgets(dest_file, sizeof(dest_file), stdin);
                dest_file[strcspn(dest_file, "\n")] = 0; // Remove newline
                
                copyFileCharacterByCharacter(source_file, dest_file);
                break;
            }
            
            case 2: {
                // Line-by-line copy
                printf("\n--- LINE-BY-LINE FILE COPY ---\n");
                printf("Enter source filename: ");
                fgets(source_file, sizeof(source_file), stdin);
                source_file[strcspn(source_file, "\n")] = 0;
                
                printf("Enter destination filename: ");
                fgets(dest_file, sizeof(dest_file), stdin);
                dest_file[strcspn(dest_file, "\n")] = 0;
                
                copyFileLineByLine(source_file, dest_file);
                break;
            }
            
            case 3: {
                // Block-by-block copy
                printf("\n--- BLOCK-BY-BLOCK FILE COPY ---\n");
                printf("Enter source filename: ");
                fgets(source_file, sizeof(source_file), stdin);
                source_file[strcspn(source_file, "\n")] = 0;
                
                printf("Enter destination filename: ");
                fgets(dest_file, sizeof(dest_file), stdin);
                dest_file[strcspn(dest_file, "\n")] = 0;
                
                copyFileBlockByBlock(source_file, dest_file);
                break;
            }
            
            case 4: {
                // Binary file copy
                printf("\n--- BINARY FILE COPY ---\n");
                printf("Enter source filename: ");
                fgets(source_file, sizeof(source_file), stdin);
                source_file[strcspn(source_file, "\n")] = 0;
                
                printf("Enter destination filename: ");
                fgets(dest_file, sizeof(dest_file), stdin);
                dest_file[strcspn(dest_file, "\n")] = 0;
                
                copyFileBinary(source_file, dest_file);
                break;
            }
            
            case 5: {
                // Display file contents
                printf("\n--- DISPLAY FILE CONTENTS ---\n");
                printf("Enter filename to display: ");
                fgets(source_file, sizeof(source_file), stdin);
                source_file[strcspn(source_file, "\n")] = 0;
                
                displayFileContents(source_file, "FILE CONTENTS");
                break;
            }
            
            case 6: {
                // Compare two files
                printf("\n--- COMPARE TWO FILES ---\n");
                printf("Enter first filename: ");
                fgets(source_file, sizeof(source_file), stdin);
                source_file[strcspn(source_file, "\n")] = 0;
                
                printf("Enter second filename: ");
                fgets(dest_file, sizeof(dest_file), stdin);
                dest_file[strcspn(dest_file, "\n")] = 0;
                
                compareFiles(source_file, dest_file);
                break;
            }
            
            case 7: {
                // Create sample file
                printf("\n--- CREATE SAMPLE FILE ---\n");
                printf("Enter filename for sample file: ");
                fgets(source_file, sizeof(source_file), stdin);
                source_file[strcspn(source_file, "\n")] = 0;
                
                createSampleFile(source_file);
                break;
            }
            
            case 8: {
                // Copy with progress indicator
                printf("\n--- COPY WITH PROGRESS ---\n");
                printf("Enter source filename: ");
                fgets(source_file, sizeof(source_file), stdin);
                source_file[strcspn(source_file, "\n")] = 0;
                
                printf("Enter destination filename: ");
                fgets(dest_file, sizeof(dest_file), stdin);
                dest_file[strcspn(dest_file, "\n")] = 0;
                
                copyWithProgress(source_file, dest_file);
                break;
            }
            
            case 9: {
                // Demonstrate all methods
                printf("\n--- DEMONSTRATE ALL COPY METHODS ---\n");
                demonstrateAllMethods();
                break;
            }
            
            case 10: {
                printf("Thank you for using the File Copy Program!\n");
                break;
            }
            
            default: {
                printf("Invalid choice! Please select 1-10.\n");
                break;
            }
        }
        
        if (choice != 10) {
            printf("\nPress Enter to continue...");
            getchar();
            printf("\n");
        }
        
    } while (choice != 10);
    
    return 0;
}

// FUNCTION DEFINITIONS

void displayMenu() {
    printf("=== FILE COPY OPERATIONS MENU ===\n");
    printf("1. Copy File (Character-by-Character)\n");
    printf("2. Copy File (Line-by-Line)\n");
    printf("3. Copy File (Block-by-Block)\n");
    printf("4. Copy File (Binary Mode)\n");
    printf("5. Display File Contents\n");
    printf("6. Compare Two Files\n");
    printf("7. Create Sample File\n");
    printf("8. Copy with Progress Indicator\n");
    printf("9. Demonstrate All Methods\n");
    printf("10. Exit\n");
    printf("=================================\n");
}

// METHOD 1: CHARACTER-BY-CHARACTER COPY
void copyFileCharacterByCharacter(const char *source, const char *destination) {
    FILE *src_file, *dest_file;
    int ch;
    long char_count = 0;
    
    printf("\nCopying file character-by-character...\n");
    printf("Source: %s\n", source);
    printf("Destination: %s\n", destination);
    
    // Check if source file exists
    if (!fileExists(source)) {
        printf("Error: Source file '%s' does not exist!\n", source);
        return;
    }
    
    // Open source file for reading
    src_file = fopen(source, "r");
    if (src_file == NULL) {
        printf("Error: Cannot open source file '%s' for reading!\n", source);
        printf("Error details: %s\n", strerror(errno));
        return;
    }
    
    // Open destination file for writing
    dest_file = fopen(destination, "w");
    if (dest_file == NULL) {
        printf("Error: Cannot open destination file '%s' for writing!\n", destination);
        printf("Error details: %s\n", strerror(errno));
        fclose(src_file);
        return;
    }
    
    printf("\nCopy process:\n");
    printf("Reading and writing characters...\n");
    
    // Copy character by character
    while ((ch = fgetc(src_file)) != EOF) {
        fputc(ch, dest_file);
        char_count++;
        
        // Show progress for every 100 characters
        if (char_count % 100 == 0) {
            printf("Copied %ld characters...\n", char_count);
        }
    }
    
    // Close files
    fclose(src_file);
    fclose(dest_file);
    
    printf("File copy completed successfully!\n");
    printf("Total characters copied: %ld\n", char_count);
    
    // Display file information
    displayFileInfo(source);
    displayFileInfo(destination);
}

// METHOD 2: LINE-BY-LINE COPY
void copyFileLineByLine(const char *source, const char *destination) {
    FILE *src_file, *dest_file;
    char line[1000];
    int line_count = 0;
    
    printf("\nCopying file line-by-line...\n");
    printf("Source: %s\n", source);
    printf("Destination: %s\n", destination);
    
    // Check if source file exists
    if (!fileExists(source)) {
        printf("Error: Source file '%s' does not exist!\n", source);
        return;
    }
    
    // Open files
    src_file = fopen(source, "r");
    if (src_file == NULL) {
        printf("Error: Cannot open source file '%s'!\n", source);
        return;
    }
    
    dest_file = fopen(destination, "w");
    if (dest_file == NULL) {
        printf("Error: Cannot open destination file '%s'!\n", destination);
        fclose(src_file);
        return;
    }
    
    printf("\nCopy process:\n");
    
    // Copy line by line
    while (fgets(line, sizeof(line), src_file) != NULL) {
        fputs(line, dest_file);
        line_count++;
        printf("Copied line %d: %.50s%s\n", line_count, line, 
               (strlen(line) > 50) ? "..." : "");
    }
    
    // Close files
    fclose(src_file);
    fclose(dest_file);
    
    printf("\nFile copy completed successfully!\n");
    printf("Total lines copied: %d\n", line_count);
    
    // Display file sizes
    printf("Source file size: %ld bytes\n", getFileSize(source));
    printf("Destination file size: %ld bytes\n", getFileSize(destination));
}

// METHOD 3: BLOCK-BY-BLOCK COPY
void copyFileBlockByBlock(const char *source, const char *destination) {
    FILE *src_file, *dest_file;
    char buffer[1024];  // 1KB buffer
    size_t bytes_read, bytes_written;
    long total_bytes = 0;
    int block_count = 0;
    
    printf("\nCopying file block-by-block (1KB blocks)...\n");
    printf("Source: %s\n", source);
    printf("Destination: %s\n", destination);
    
    // Check if source file exists
    if (!fileExists(source)) {
        printf("Error: Source file '%s' does not exist!\n", source);
        return;
    }
    
    // Open files in binary mode for block copy
    src_file = fopen(source, "rb");
    if (src_file == NULL) {
        printf("Error: Cannot open source file '%s'!\n", source);
        return;
    }
    
    dest_file = fopen(destination, "wb");
    if (dest_file == NULL) {
        printf("Error: Cannot open destination file '%s'!\n", destination);
        fclose(src_file);
        return;
    }
    
    printf("\nCopy process:\n");
    
    // Copy in blocks
    while ((bytes_read = fread(buffer, 1, sizeof(buffer), src_file)) > 0) {
        bytes_written = fwrite(buffer, 1, bytes_read, dest_file);
        
        if (bytes_written != bytes_read) {
            printf("Error: Write operation failed!\n");
            break;
        }
        
        total_bytes += bytes_read;
        block_count++;
        
        printf("Block %d: %zu bytes copied (Total: %ld bytes)\n", 
               block_count, bytes_read, total_bytes);
    }
    
    // Close files
    fclose(src_file);
    fclose(dest_file);
    
    printf("\nFile copy completed successfully!\n");
    printf("Total blocks copied: %d\n", block_count);
    printf("Total bytes copied: %ld\n", total_bytes);
    
    // Verify copy
    if (getFileSize(source) == getFileSize(destination)) {
        printf("✓ File sizes match - Copy verified!\n");
    } else {
        printf("✗ File sizes don't match - Copy may be incomplete!\n");
    }
}

// METHOD 4: BINARY FILE COPY
void copyFileBinary(const char *source, const char *destination) {
    FILE *src_file, *dest_file;
    unsigned char byte;
    long byte_count = 0;
    
    printf("\nCopying file in binary mode...\n");
    printf("Source: %s\n", source);
    printf("Destination: %s\n", destination);
    
    // Check if source file exists
    if (!fileExists(source)) {
        printf("Error: Source file '%s' does not exist!\n", source);
        return;
    }
    
    // Open files in binary mode
    src_file = fopen(source, "rb");
    if (src_file == NULL) {
        printf("Error: Cannot open source file '%s'!\n", source);
        return;
    }
    
    dest_file = fopen(destination, "wb");
    if (dest_file == NULL) {
        printf("Error: Cannot open destination file '%s'!\n", destination);
        fclose(src_file);
        return;
    }
    
    printf("\nCopy process (binary mode):\n");
    
    // Copy byte by byte
    while (fread(&byte, 1, 1, src_file) == 1) {
        fwrite(&byte, 1, 1, dest_file);
        byte_count++;
        
        // Show progress for every 1000 bytes
        if (byte_count % 1000 == 0) {
            printf("Copied %ld bytes...\n", byte_count);
        }
    }
    
    // Close files
    fclose(src_file);
    fclose(dest_file);
    
    printf("\nBinary file copy completed successfully!\n");
    printf("Total bytes copied: %ld\n", byte_count);
    
    // Verify binary copy
    compareFiles(source, destination);
}

// UTILITY FUNCTIONS

void displayFileContents(const char *filename, const char *label) {
    FILE *file;
    char line[1000];
    int line_number = 1;
    
    printf("\n=== %s: %s ===\n", label, filename);
    
    if (!fileExists(filename)) {
        printf("File '%s' does not exist!\n", filename);
        return;
    }
    
    file = fopen(filename, "r");
    if (file == NULL) {
        printf("Error: Cannot open file '%s'!\n", filename);
        return;
    }
    
    printf("Line# | Content\n");
    printf("------|--------\n");
    
    while (fgets(line, sizeof(line), file) != NULL) {
        // Remove newline for display
        line[strcspn(line, "\n")] = 0;
        printf("%5d | %s\n", line_number, line);
        line_number++;
        
        // Limit display to first 20 lines
        if (line_number > 20) {
            printf("  ... | (showing first 20 lines only)\n");
            break;
        }
    }
    
    fclose(file);
    printf("=== END OF FILE ===\n");
}

void displayFileInfo(const char *filename) {
    long size = getFileSize(filename);
    
    printf("\nFile Information: %s\n", filename);
    printf("Size: %ld bytes\n", size);
    printf("Exists: %s\n", fileExists(filename) ? "Yes" : "No");
}

void compareFiles(const char *file1, const char *file2) {
    FILE *f1, *f2;
    int ch1, ch2;
    long position = 0;
    int differences = 0;
    
    printf("\nComparing files:\n");
    printf("File 1: %s\n", file1);
    printf("File 2: %s\n", file2);
    
    // Check if both files exist
    if (!fileExists(file1)) {
        printf("Error: File '%s' does not exist!\n", file1);
        return;
    }
    
    if (!fileExists(file2)) {
        printf("Error: File '%s' does not exist!\n", file2);
        return;
    }
    
    // Open both files
    f1 = fopen(file1, "r");
    f2 = fopen(file2, "r");
    
    if (f1 == NULL || f2 == NULL) {
        printf("Error: Cannot open files for comparison!\n");
        if (f1) fclose(f1);
        if (f2) fclose(f2);
        return;
    }
    
    // Compare character by character
    while ((ch1 = fgetc(f1)) != EOF && (ch2 = fgetc(f2)) != EOF) {
        if (ch1 != ch2) {
            differences++;
            if (differences <= 10) {  // Show first 10 differences
                printf("Difference at position %ld: '%c' vs '%c'\n", 
                       position, ch1, ch2);
            }
        }
        position++;
    }
    
    // Check if one file is longer than the other
    if (ch1 != EOF || ch2 != EOF) {
        differences++;
        printf("Files have different lengths!\n");
    }
    
    fclose(f1);
    fclose(f2);
    
    // Display comparison result
    if (differences == 0) {
        printf("✓ Files are identical!\n");
    } else {
        printf("✗ Files are different (%d differences found)\n", differences);
        if (differences > 10) {
            printf("  (showing first 10 differences only)\n");
        }
    }
    
    // Display file sizes
    printf("File 1 size: %ld bytes\n", getFileSize(file1));
    printf("File 2 size: %ld bytes\n", getFileSize(file2));
}

void createSampleFile(const char *filename) {
    FILE *file;
    
    printf("\nCreating sample file: %s\n", filename);
    
    file = fopen(filename, "w");
    if (file == NULL) {
        printf("Error: Cannot create file '%s'!\n", filename);
        return;
    }
    
    // Write sample content
    fprintf(file, "=== SAMPLE FILE FOR COPY OPERATIONS ===\n");
    fprintf(file, "This is a sample file created for testing file copy operations.\n");
    fprintf(file, "Line 3: Contains various types of content.\n");
    fprintf(file, "Line 4: Numbers: 123456789\n");
    fprintf(file, "Line 5: Special characters: !@#$%%^&*()\n");
    fprintf(file, "Line 6: Mixed content: ABC123xyz!@#\n");
    fprintf(file, "\n");
    fprintf(file, "Programming Languages:\n");
    fprintf(file, "1. C Programming\n");
    fprintf(file, "2. Python\n");
    fprintf(file, "3. Java\n");
    fprintf(file, "4. JavaScript\n");
    fprintf(file, "5. C++\n");
    fprintf(file, "\n");
    fprintf(file, "Mathematical formulas:\n");
    fprintf(file, "Area of circle = π × r²\n");
    fprintf(file, "Quadratic formula: x = (-b ± √(b²-4ac)) / 2a\n");
    fprintf(file, "Fibonacci: F(n) = F(n-1) + F(n-2)\n");
    fprintf(file, "\n");
    fprintf(file, "End of sample file.\n");
    
    fclose(file);
    
    printf("Sample file created successfully!\n");
    displayFileInfo(filename);
    
    // Display the created file
    displayFileContents(filename, "CREATED SAMPLE FILE");
}

int fileExists(const char *filename) {
    FILE *file = fopen(filename, "r");
    if (file) {
        fclose(file);
        return 1;
    }
    return 0;
}

long getFileSize(const char *filename) {
    FILE *file;
    long size;
    
    file = fopen(filename, "r");
    if (file == NULL) {
        return -1;
    }
    
    fseek(file, 0, SEEK_END);
    size = ftell(file);
    fclose(file);
    
    return size;
}

void copyWithProgress(const char *source, const char *destination) {
    FILE *src_file, *dest_file;
    char buffer[1024];
    size_t bytes_read;
    long total_bytes = 0;
    long file_size;
    int progress_percent = 0;
    
    printf("\nCopying file with progress indicator...\n");
    printf("Source: %s\n", source);
    printf("Destination: %s\n", destination);
    
    // Get file size for progress calculation
    file_size = getFileSize(source);
    if (file_size <= 0) {
        printf("Error: Cannot determine source file size!\n");
        return;
    }
    
    printf("File size: %ld bytes\n", file_size);
    
    // Open files
    src_file = fopen(source, "rb");
    dest_file = fopen(destination, "wb");
    
    if (src_file == NULL || dest_file == NULL) {
        printf("Error: Cannot open files!\n");
        if (src_file) fclose(src_file);
        if (dest_file) fclose(dest_file);
        return;
    }
    
    printf("\nProgress:\n");
    printf("0%%    25%%   50%%   75%%   100%%\n");
    printf("|-----|-----|-----|-----|\n");
    
    // Copy with progress
    while ((bytes_read = fread(buffer, 1, sizeof(buffer), src_file)) > 0) {
        fwrite(buffer, 1, bytes_read, dest_file);
        total_bytes += bytes_read;
        
        // Calculate and display progress
        int new_progress = (int)((total_bytes * 100) / file_size);
        while (progress_percent < new_progress && progress_percent < 100) {
            if (progress_percent % 5 == 0) {
                printf("*");
                fflush(stdout);
            }
            progress_percent++;
        }
    }
    
    printf("\n\nCopy completed!\n");
    printf("Bytes copied: %ld / %ld\n", total_bytes, file_size);
    
    fclose(src_file);
    fclose(dest_file);
}

void demonstrateAllMethods() {
    const char *sample_file = "demo_source.txt";
    const char *dest_char = "demo_char_copy.txt";
    const char *dest_line = "demo_line_copy.txt";
    const char *dest_block = "demo_block_copy.txt";
    const char *dest_binary = "demo_binary_copy.txt";
    
    printf("Creating demonstration files...\n");
    
    // Create sample file
    createSampleFile(sample_file);
    
    printf("\n=== DEMONSTRATING ALL COPY METHODS ===\n");
    
    // Method 1: Character-by-character
    printf("\n1. Character-by-character copy:\n");
    copyFileCharacterByCharacter(sample_file, dest_char);
    
    // Method 2: Line-by-line
    printf("\n2. Line-by-line copy:\n");
    copyFileLineByLine(sample_file, dest_line);
    
    // Method 3: Block-by-block
    printf("\n3. Block-by-block copy:\n");
    copyFileBlockByBlock(sample_file, dest_block);
    
    // Method 4: Binary copy
    printf("\n4. Binary copy:\n");
    copyFileBinary(sample_file, dest_binary);
    
    // Compare all copies
    printf("\n=== VERIFICATION ===\n");
    printf("Comparing all copies with original:\n");
    
    compareFiles(sample_file, dest_char);
    compareFiles(sample_file, dest_line);
    compareFiles(sample_file, dest_block);
    compareFiles(sample_file, dest_binary);
    
    printf("\nAll demonstration files created successfully!\n");
    printf("Files created:\n");
    printf("- %s (original)\n", sample_file);
    printf("- %s (character copy)\n", dest_char);
    printf("- %s (line copy)\n", dest_line);
    printf("- %s (block copy)\n", dest_block);
    printf("- %s (binary copy)\n", dest_binary);
}

/*
DETAILED EXPLANATION:

1. FILE HANDLING BASICS:
   - FILE pointer: Used to reference files in C
   - fopen(): Opens a file and returns FILE pointer
   - fclose(): Closes an open file
   - File modes: "r" (read), "w" (write), "rb" (read binary), "wb" (write binary)

2. FILE COPY METHODS:

   A. CHARACTER-BY-CHARACTER COPY:
   - Uses fgetc() and fputc()
   - Reads one character at a time
   - Simple but slower for large files
   - Good for text files with character processing

   B. LINE-BY-LINE COPY:
   - Uses fgets() and fputs()
   - Reads entire lines at once
   - Efficient for text files
   - Preserves line structure

   C. BLOCK-BY-BLOCK COPY:
   - Uses fread() and fwrite()
   - Reads data in chunks (blocks)
   - Most efficient for large files
   - Works with any file type

   D. BINARY COPY:
   - Opens files in binary mode
   - Preserves exact byte content
   - Essential for non-text files
   - Ensures data integrity

3. ERROR HANDLING:
   - Check if files exist before operations
   - Validate file opening operations
   - Handle read/write errors
   - Provide meaningful error messages

4. FILE OPERATIONS:
   - fseek(): Move file pointer to specific position
   - ftell(): Get current file pointer position
   - SEEK_END: Seek to end of file
   - EOF: End of file indicator

5. PROGRESS TRACKING:
   - Calculate file size using fseek/ftell
   - Track bytes copied during operation
   - Display progress percentage
   - Visual progress indicators

6. FILE COMPARISON:
   - Compare files byte by byte
   - Detect differences in content
   - Verify copy operations
   - Check file sizes

7. MEMORY MANAGEMENT:
   - Use appropriate buffer sizes
   - Handle large files efficiently
   - Minimize memory usage
   - Clean up resources (close files)

8. PRACTICAL APPLICATIONS:
   - File backup systems
   - Data migration tools
   - File synchronization
   - Content duplication
   - Archive operations

9. PERFORMANCE CONSIDERATIONS:
   - Block copy is fastest for large files
   - Character copy is slowest but most flexible
   - Binary mode for non-text files
   - Buffer size affects performance

10. BEST PRACTICES:
    - Always check return values
    - Close files after operations
    - Handle errors gracefully
    - Validate input parameters
    - Use appropriate file modes

SAMPLE OUTPUT:
=== FILE COPY OPERATIONS MENU ===
1. Copy File (Character-by-Character)
2. Copy File (Line-by-Line)
3. Copy File (Block-by-Block)
4. Copy File (Binary Mode)
5. Display File Contents
6. Compare Two Files
7. Create Sample File
8. Copy with Progress Indicator
9. Demonstrate All Methods
10. Exit

Enter your choice (1-10): 1

--- CHARACTER-BY-CHARACTER FILE COPY ---
Enter source filename: sample.txt
Enter destination filename: copy.txt

Copying file character-by-character...
Source: sample.txt
Destination: copy.txt

Copy process:
Reading and writing characters...
Copied 100 characters...
Copied 200 characters...
File copy completed successfully!
Total characters copied: 245

File Information: sample.txt
Size: 245 bytes
Exists: Yes

File Information: copy.txt
Size: 245 bytes
Exists: Yes
*/