#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<windows.h>
#include<conio.h>

typedef struct patient//making a struct of patient to store multiple patients.
{
    char name[50];
    int id;
    char phone[50];
    char issue[200];
}patient;

typedef struct doctor//making a struct of patient to store multiple doctors.
{
    char name[50];
    int id;
    char phone[50];
    char specialization[50];
    char qualification[50];
    int slot[3];
    int slot_status[3];
}doctor;
//Declare Functions
void create_Doctor();
void create_Patient();
void display_Doctor();
void display_Patient();
void add_Doctor();
void add_Patient();
void noOfRec_Doctor();
void noOfRec_Patient();
void search_Doctor();
void search_Patient();
void update_Doctor();
void update_Patient();
void delete_Doctor();
void delete_Patient();
void book_appointment();
void cancel_appoinment();
void view_slot();
void booked_slots();
int main()
{
    int ch;//Create a variable to store user's input
    system("cls");
    system("COLOR 02");//changing background and foreground color
    COORD pos;//making a function to set text in between the screen

    // Display menu options
    CONSOLE_SCREEN_BUFFER_INFO csbi;
    GetConsoleScreenBufferInfo(GetStdHandle(STD_OUTPUT_HANDLE), &csbi);
    int consoleWidth = csbi.srWindow.Right - csbi.srWindow.Left + 1;
    int consoleHeight = csbi.srWindow.Bottom - csbi.srWindow.Top + 1; 

    pos.Y = consoleHeight/2+2;
    pos.X = consoleWidth/2;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
    printf("Wellcome to Patient Doctor Scheduler");//Greeting message
    Sleep(3000);
    system("cls");
    pos.Y = consoleHeight/2 +1;
    pos.X = consoleWidth/2;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
    printf("Enter Space Bar to start the program.\n");
    pos.Y = consoleHeight/2 + 3;
    pos.X = consoleWidth/2;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
    printf("Enter Escape button to End the program.\n");
    do
    {
        
        if(kbhit())
        {
            char c=getch();
            if(c==32)//check if entered key is space
            {
                system("cls");//clear above screen
                system("COLOR 02");
                printf("1.Enter Doctors to the file.\t\t");//print all options for user
                printf("2.Enter patients to the file.\t\t");
                printf("3.Display Doctors.\t\t\n\n");
                printf("4.Display patients.\t\t\t");
                printf("5.Add Doctor.\t\t\t\t");
                printf("6.Add patient.\t\t\n\n");
                printf("7.No. of Doctors.\t\t\t");
                printf("8.No. of Patients.\t\t\t");
                printf("9.Search Doctor.\t\t\n\n");
                printf("10.Search Patient.\t\t\t");
                printf("11.Update Doctor.\t\t\t");
                printf("12.Update Patient.\t\t\n\n");
                printf("13.Delete Doctor.\t\t\t");
                printf("14.Delete Patient.\t\t\t");
                printf("15.Book Appoinment.\t\t\n\n");
                printf("16.Cancel Appoinment.\t\t\t");
                printf("17.View Available slots.\t\t");
                printf("18.View booked slots.\t\t\n\n");
                printf("\t\t\t\t\t0.Close\n\n");
                printf("\t\t\t\t\tEnter your choice:");
                scanf("%d",&ch);
            
                switch (ch)//using switch statement for each case
                {
                case 1:
                    system("cls");
                    system("COLOR 01");
                    create_Doctor();
                    break;
                case 2:
                    system("cls");
                    system("COLOR 01");
                    create_Patient();
                    break;
                case 3:
                    system("cls");
                    system("COLOR 01");
                    display_Doctor();
                    break;
                case 4:
                    system("cls");
                    system("COLOR 01");
                    display_Patient();
                    break;
                case 5:
                    system("cls");
                    system("COLOR 01");
                    add_Doctor();
                    break;
                case 6:
                    system("cls");
                    system("COLOR 01");
                    add_Patient();
                    break;
                case 7:
                    system("cls");
                    system("COLOR 01");
                    noOfRec_Doctor();
                    break;
                case 8:
                    system("cls");
                    system("COLOR 01");
                    noOfRec_Patient();
                    break;
                case 9:
                    system("cls");
                    system("COLOR 01");
                    search_Doctor();
                    break;
                case 10:
                    system("cls");
                    system("COLOR 01");
                    search_Patient();
                    break;
                case 11:
                    system("cls");
                    system("COLOR 01");
                    update_Doctor();
                    break;
                case 12:
                    system("cls");
                    system("COLOR 01");
                    update_Patient();
                    break;
                case 13:
                    system("cls");
                    system("COLOR 01");
                    delete_Doctor();
                    break;
                case 14:
                    system("cls");
                    system("COLOR 01");
                    delete_Patient();
                    break;
                case 15:
                    system("cls");
                    system("COLOR 01");
                    book_appointment();
                    break;
                case 16:
                    system("cls");
                    system("COLOR 01");
                    cancel_appoinment();
                    break;
                case 17:
                    system("cls");
                    system("COLOR 01");
                    view_slot();
                    break;
                case 18:
                    system("cls");
                    system("COLOR 01");
                    booked_slots();
                    break;
                default:
                    break;
                }
            }
            else if(c==27)//checking if user entered ESCAPE key
            {
                break;
            }
            else
            {
                printf("Invalid Input\n");
            }
        }
    } while (ch!=0);
    
    return 0;
}
void create_Doctor()//function to create doctor
{
    doctor *Doctor;//making a pointer in memory to store multiple struct
    FILE *fp;
    fp = fopen("Doctor.txt", "w");//making a file naming Doctor
    int num_doctor;
    printf("How many doctors do you want to enter? >> ");
    scanf("%d", &num_doctor);//asking user to input number of doctors
    Doctor = (doctor*)calloc(num_doctor, sizeof(doctor));//allocating memory and initiallizing it to zero
    for (int i = 0; i < num_doctor; i++) {//using for loop to input doctor's information
        fflush(stdin);
        printf("Enter name of the doctor>> ");
        fgets(Doctor[i].name, sizeof(Doctor[i].name), stdin);
        fflush(stdin);
        printf("Enter Doctor's ID:");
        fflush(stdin);
        scanf("%d",&Doctor[i].id);
        fflush(stdin);
        printf("Enter Doctor's Phone Number:");
        fgets(Doctor[i].phone,sizeof(Doctor[i].phone),stdin);
        fflush(stdin);
        printf("Enter Doctor's Specialization>> ");
        fgets(Doctor[i].specialization, sizeof(Doctor[i].specialization), stdin);
        fflush(stdin);
        printf("Enter Doctor's Qualification>> ");
        fgets(Doctor[i].qualification, sizeof(Doctor[i].qualification), stdin);
        fflush(stdin);
        for (int j = 0; j < 3; j++) {
            printf("Enter slot%d (1 representing 1:00 O clock)>> ", j + 1);
            scanf("%d",&Doctor[i].slot[j]);
            fflush(stdin);
            Doctor[i].slot_status[j]=0;
        }
        fwrite(&Doctor[i], sizeof(doctor), 1, fp);//writing doctor's info to the file
    }
    fclose(fp);//closing the file
    printf("Enter Space Bar to return to main menu.\n");
    printf("Enter Escape button to End the program.\n");
}
void create_Patient()//function to create patients
{
    patient *Patient;//making a pointer in memory to store multiple struct
    FILE *fp;
    fp = fopen("Patient.txt", "w");//making a file naming Patient
    int num_patient;
    printf("How many patients do you want to enter? >> ");
    scanf("%d", &num_patient);//asking user to input number of patients
    Patient = (patient*)calloc(num_patient, sizeof(patient));//allocating memory and initiallizing it to zero
    for (int i = 0; i < num_patient; i++) {//using for loop to input patient's information
        fflush(stdin);
        printf("Enter name of the Patient>> ");
        fgets(Patient[i].name, sizeof(Patient[i].name), stdin);
        printf("Enter Patient's ID:");
        fflush(stdin);
        scanf("%d",&Patient[i].id);
        printf("Enter Phone No. of the Patient>> ");
        fflush(stdin);
        fgets(Patient[i].phone, sizeof(Patient[i].phone), stdin);
        printf("Enter disease of the Patient>> ");
        fflush(stdin);
        fgets(Patient[i].issue, sizeof(Patient[i].issue), stdin);
        fwrite(&Patient[i], sizeof(patient), 1, fp);//writing patient's info to the file
    }
    fclose(fp);//closing the file
    printf("Enter Space Bar to return to main menu.\n");
    printf("Enter Escape button to End the program.\n");
}
void display_Doctor()//function to display doctors
{
    doctor d1;
    FILE *fp;
    int j=0;
    fp=fopen("Doctor.txt","r");//opening file to read
    while(fread(&d1,sizeof(doctor),1,fp))//reading from file
    {
        printf("Name:%s\t\tID:%d\t\tPhone:%s\t\tQualification:%s\t\tSpeciallization:%s\n",d1.name,d1.id,d1.phone,d1.qualification,d1.specialization);//printing doctor's information
        for(j=0;j<3;j++)
        {
            if(d1.slot[j]<12&&d1.slot[j]>8)
            {
                printf("Slot%d:%d:00AM\n",j+1,d1.slot[j]);
            }
            else
            {
                printf("Slot%d:%d:00PM\n",j+1,d1.slot[j]);
            }
        }
    }
    printf("\n");
    fclose(fp);//closing the file
    printf("Enter Space Bar to return to main menu.\n");
    printf("Enter Escape button to End the program.\n");
}
void display_Patient()//function to display patient
{
    patient p1;
    FILE *fp;
    int j;
    fp=fopen("Patient.txt","r");//opening file to read
    while(fread(&p1,sizeof(patient),1,fp))//reading file
    {
        printf("Name:%s\n\t\tID:%d\t\tPhone:%s\nDisease:%s\n\n",p1.name,p1.id,p1.phone,p1.issue);//printing patients information
    }
    fclose(fp);//closing the file
    printf("Enter Space Bar to return to main menu.\n");
    printf("Enter Escape button to End the program.\n");
}
void add_Doctor()//function to add doctor same as create doctor but does not create a file or erase previous data
{
    doctor *Doctor;
    FILE *fp;
    fp = fopen("Doctor.txt", "a");
    int num_doctor;
    printf("How many doctors do you want to enter? >> ");
    scanf("%d", &num_doctor);
    Doctor = (doctor*)calloc(num_doctor, sizeof(doctor));
    for (int i = 0; i < num_doctor; i++) {
        fflush(stdin);
        printf("Enter name of the doctor>> ");
        fgets(Doctor[i].name, sizeof(Doctor[i].name), stdin);
        fflush(stdin);
        printf("Enter Doctor's ID:");
        scanf("%d",&Doctor[i].id);
        printf("Enter Doctor's Phone Number:");
        fgets(Doctor[i].phone,sizeof(Doctor[i].phone),stdin);
        fflush(stdin);
        printf("Enter Doctor's Specialization>> ");
        fgets(Doctor[i].specialization, sizeof(Doctor[i].specialization), stdin);
        fflush(stdin);
        printf("Enter Doctor's Qualification>> ");
        fgets(Doctor[i].qualification, sizeof(Doctor[i].qualification), stdin);
        fflush(stdin);
        for (int j = 0; j < 3; j++) {
            printf("Enter slot%d (1 representing 1:00 O clock)>> ", j + 1);
            scanf("%d", &Doctor[i].slot[j]);
            fflush(stdin);
        }
        fwrite(&Doctor[i], sizeof(doctor), 1, fp);
    }
    fclose(fp);
    printf("Enter Space Bar to return to main menu.\n");
    printf("Enter Escape button to End the program.\n");
}
void add_Patient()//function to add patient same as create patient but does not create a file or erase previous data
{
    patient *Patient;
    FILE *fp;
    fp = fopen("Patient.txt", "a");
    int num_patient;
    printf("How many patients do you want to enter? >> ");
    scanf("%d", &num_patient);
    Patient = (patient*)calloc(num_patient, sizeof(patient));
    for (int i = 0; i < num_patient; i++) {
        fflush(stdin);
        printf("Enter name of the Patient>> ");
        fgets(Patient[i].name, sizeof(Patient[i].name), stdin);
        printf("Enter Patient's ID:");
        fflush(stdin);
        scanf("%d",&Patient[i].id);
        printf("Enter Phone No. of the Patient>> ");
        fflush(stdin);
        fgets(Patient[i].phone, sizeof(Patient[i].phone), stdin);
        printf("Enter disease of the Patient>> ");
        fflush(stdin);
        fgets(Patient[i].issue, sizeof(Patient[i].issue), stdin);
        fwrite(&Patient[i], sizeof(patient), 1, fp);
    }
    fclose(fp);
    printf("Enter Space Bar to return to main menu.\n");
    printf("Enter Escape button to End the program.\n");
}
void noOfRec_Doctor()//function to check no of doctors in file
{
    doctor d1;
    FILE *fp;
    fp=fopen("Doctor.txt","r");
    fseek(fp,0,SEEK_END);//measuring total size of pointer fp
    int n = ftell(fp)/sizeof(doctor);//dividing by size of one doctor to get no of struct/doctors
    printf("\nNo. of records are:%d\n",n);
    fclose(fp);//closing the file
    printf("Enter Space Bar to return to main menu.\n");
    printf("Enter Escape button to End the program.\n");
}
void noOfRec_Patient()//function to check no of patients in file
{
    patient p1;
    FILE *fp;
    fp=fopen("Patient.txt","r");
    fseek(fp,0,SEEK_END);//measuring total size of pointer fp
    int n = ftell(fp)/sizeof(patient);//dividing by size of one patient to get no of struct/patients
    printf("\nNo. of records are:%d\n",n);
    fclose(fp);//closing the file
    printf("Enter Space Bar to return to main menu.\n");
    printf("Enter Escape button to End the program.\n");
}
void search_Doctor()//function to search doctor
{
    doctor d1;
    FILE *fp;
    int j=0,found=0;
    int iD;
    fp=fopen("Doctor.txt","r");//opening file to read
    printf("\nEnter id of the Doctor:");
    scanf("%d",&iD);//taking input id of doctor to search
    while(fread(&d1,sizeof(doctor),1,fp))//reading the file
    {
        if(iD==d1.id)//checking if id matches
        {
            printf("Name:%s\t\tID:%d\t\tPhone:%s\t\tQualification:%s\t\tSpeciallization%s\n",d1.name,d1.id,d1.phone,d1.qualification,d1.specialization);// if matches print out the information
            for(j=0;j<3;j++)
            {
                if(d1.slot[j]==10||d1.slot[j]==11)
                {
                    printf("Slot%d:%d:00AM\n",j+1,d1.slot[j]);
                }
                else
                {
                    printf("Slot%d:%d:00PM\n",j+1,d1.slot[j]);
                }
            }
            found=1;
        }
    }
    if(!found)//if not print record not found
        {
            printf("\nRecord not found.\n");
        }
    fclose(fp);//closing the file
    printf("Enter Space Bar to return to main menu.\n");
    printf("Enter Escape button to End the program.\n");
}
void search_Patient()//similar to above
{
    patient p1;
    FILE *fp;
    int j,found=0;
    int iD;
    fp=fopen("Patient.txt","r");
    printf("\nEnter id of the Patient:");
    scanf("%d",&iD);
    while(fread(&p1,sizeof(patient),1,fp))
    {
        if(iD==p1.id)
        {
            found=1;
            printf("Name:%s\t\tID:%d\t\tPhone:%s\nDisease:%s\n\n",p1.name,p1.id,p1.phone,p1.issue);
        }
    }
    if(!found)
        {
            printf("\nRecord not found.\n");
        }
    fclose(fp);
    printf("Enter Space Bar to return to main menu.\n");
    printf("Enter Escape button to End the program.\n");
}
void update_Doctor()//functon to update doctor
{
    doctor d1;
    FILE *fp,*fp1;
    int j,id,found=0;
    fp=fopen("Doctor.txt","r");//opening doctor's file
    fp1=fopen("temp.txt","w");//opening a temporary file
    display_Doctor();//using display function
    printf("\nEnter ID of doctor to be updated:");
    scanf("%d",&id);//taking id of the doctor to be updated as input
    
    while(fread(&d1,sizeof(doctor),1,fp))//reading file
    {
        if(d1.id==id)//if id matches
        {
            found=1;
            fflush(stdin);
            printf("Enter new name >> ");//update info by asking new info and overwrite previous info
            fgets(d1.name, sizeof(d1.name), stdin);
            printf("Enter new ID >> ");
            scanf("%d", &d1.id);
            fflush(stdin);
            printf("Enter Doctor's Phone Number:");
            fgets(d1.phone,sizeof(d1.phone),stdin);
            fflush(stdin);
            printf("Enter Doctor's Specialization>> ");
            fgets(d1.specialization, sizeof(d1.specialization), stdin);
            fflush(stdin);
            printf("Enter Doctor's Qualification>> ");
            fgets(d1.qualification, sizeof(d1.qualification), stdin);
            fflush(stdin);
            for (int j = 0; j < 3; j++) {
                printf("Enter slot%d (1 representing 1:00 O clock)>> ", j + 1);
                scanf("%d",&d1.slot[j]);
                fflush(stdin);
                d1.slot_status[j]=0;
            }
        }
        fwrite(&d1,sizeof(doctor),1,fp1);//write this info in temp file
    }
    fclose(fp);
    fclose(fp1);
    if(found)
    {
        fp1=fopen("temp.txt","r");
        fp=fopen("Doctor.txt","w");
        while(fread(&d1,sizeof(doctor),1,fp1))//replace temp file info in original file
        {
            fwrite(&d1,sizeof(doctor),1,fp);
        }
        printf("\nRecord updated successfully.\n");
        fclose(fp);//close the file
        fclose(fp1);
    }
    else
    {
        printf("\nRecord not found.\n");
    }
    fclose(fp);
    printf("Enter Space Bar to return to main menu.\n");
    printf("Enter Escape button to End the program.\n");
}
void update_Patient()//similar as above
{
    patient p1;
    FILE *fp,*fp1;
    int j,id,found=0;
    fp=fopen("Patient.txt","r");
    fp1=fopen("temp.txt","w");
    display_Patient();
    printf("\nEnter ID of doctor to be updated:");
    scanf("%d",&id);
    
    while(fread(&p1,sizeof(patient),1,fp))
    {
        if(p1.id==id)
        {
            found=1;
            fflush(stdin);
            printf("Enter new name >> ");
            fgets(p1.name, sizeof(p1.name), stdin);
            printf("Enter new ID >> ");
            scanf("%d", &p1.id);
            fflush(stdin);
            printf("Enter new Phone Number>>");
            fgets(p1.phone,sizeof(p1.phone),stdin);
            fflush(stdin);
            printf("Enter disease of the Patient>> ");
            fflush(stdin);
            fgets(p1.issue, sizeof(p1.issue), stdin);
        }
        fwrite(&p1,sizeof(patient),1,fp1);
    }
    fclose(fp);
    fclose(fp1);
    if(found)
    {
        fp1=fopen("temp.txt","r");
        fp=fopen("Patient.txt","w");
        while(fread(&p1,sizeof(patient),1,fp1))
        {
            fwrite(&p1,sizeof(patient),1,fp);
        }
        printf("\nRecord updated successfully.\n");
        fclose(fp);
        fclose(fp1);
    }
    else
    {
        printf("\nRecord not found.\n");
    }
    fclose(fp);
    printf("Enter Space Bar to return to main menu.\n");
    printf("Enter Escape button to End the program.\n");
}
void delete_Doctor()//function to delete doctor
{
    doctor d1;
    FILE *fp,*fp1;
    int j,found=0;
    int iD;
    fp=fopen("Doctor.txt","r");//open original and temporary file
    fp1=fopen("temp.txt","w");
    printf("\nEnter ID of doctor to be deleted:");
    scanf("%d",iD);//enter id of doctor to be deleted
    
    while(fread(&d1,sizeof(doctor),1,fp))
    {
        if(iD==d1.id)//skip if id is found else write in temporary file
        {
            found=1;
            
        }
        else{
            fwrite(&d1,sizeof(doctor),1,fp1);
        }
    }
    
    fclose(fp);//close file
    fclose(fp1);
    if(found)
    {
        fp1=fopen("temp.txt","r");//open it again
        fp=fopen("Doctor.txt","w");
        while(fread(&d1,sizeof(doctor),1,fp1))//replace temp with original file
        {
            fwrite(&d1,sizeof(doctor),1,fp);
        }
        printf("\nRecord deleted successfully.\n");
        fclose(fp);
        fclose(fp1);//close again
    }
    else
    {
        printf("\nRecord not found.\n");
    }
    fclose(fp);
    printf("Enter Space Bar to return to main menu.\n");
    printf("Enter Escape button to End the program.\n"); 
}
void delete_Patient()//similar as above
{
    patient p1;
    FILE *fp,*fp1;
    int j,found=0;
    int iD;
    fp=fopen("Patient.txt","r");
    fp1=fopen("temp.txt","w");
    printf("\nEnter ID of the Patient to be deleted:");
    scanf("%d",&iD);
    
    while(fread(&p1,sizeof(patient),1,fp))
    {
        if(iD==p1.id)
        {
            found=1;
            
        }
        else{
            fwrite(&p1,sizeof(patient),1,fp1);
        }
    }
    
    fclose(fp);
    fclose(fp1);
    if(found)
    {
        fp1=fopen("temp.txt","r");
        fp=fopen("Patient.txt","w");
        while(fread(&p1,sizeof(patient),1,fp1))
        {
            fwrite(&p1,sizeof(patient),1,fp);
        }
        printf("\nRecord updated successfully.\n");
        fclose(fp);
        fclose(fp1);
    }
    else
    {
        printf("\nRecord not found.\n");
    }
    fclose(fp);
    printf("Enter Space Bar to return to main menu.\n");
    printf("Enter Escape button to End the program.\n"); 
}
void book_appointment()//function to book appointment
{
    doctor d1;
    int slot, id, found = 0;
    FILE *fp, *fp1;

    fp = fopen("Doctor.txt", "r"); //open file in read mode
    fp1 = fopen("temp.txt", "w"); //open file in write mode

    if (fp == NULL || fp1 == NULL) {
        printf("Error opening file.\n");
        return;  
    }

    display_Doctor();  //displays doctor info

    printf("Select ID of the doctor to book an appointment: ");
    scanf("%d", &id);//select id of the doctor to book an appointment

    while (fread(&d1, sizeof(doctor), 1, fp)) {
        if (id == d1.id) //reading file to match id
        {
            found = 1;
            printf("Select slot: ");//if matches select slot
            scanf("%d", &slot);

            if (d1.slot_status[slot - 1]!= 0) 
            {
                printf("\nSlot not available.\n");//if slot status is not zero means it is not free
                fwrite(&d1, sizeof(doctor), 1, fp1);
                continue;
            }

            // Update the slot status
            d1.slot_status[slot - 1] = 1;//if it is zero now change to 1
            printf("Appointment booked successfully with %s at %d O clock.\n",d1.name,d1.slot[slot-1]);
        }

        fwrite(&d1, sizeof(doctor), 1, fp1);
    }

    fclose(fp);//close the file
    fclose(fp1);

    if (!found) {
        printf("\nRecord not found.\n");
    } else {
        remove("Doctor.txt");
        rename("temp.txt", "Doctor.txt");//store temp info in doctor by renaming it
    }
    printf("Enter Space Bar to return to main menu.\n");
    printf("Enter Escape button to End the program.\n");
}
void cancel_appoinment()//similar as above
{
    doctor d1;
    int slot, id, found = 0;
    FILE *fp, *temp_fp;

    fp = fopen("Doctor.txt", "r"); // Open file in read mode
    temp_fp = fopen("temp.txt", "w"); // Open file in write mode

    if (fp == NULL || temp_fp == NULL) {
        printf("Error opening file.\n");
        return;  
    }

    display_Doctor(); // displays doctor info

    printf("Select ID of the doctor to cancel an appointment: ");
    scanf("%d", &id);

    while (fread(&d1, sizeof(doctor), 1, fp) == 1) {
        if (id == d1.id) {
            found = 1;
            printf("Select slot: ");
            scanf("%d", &slot);

            if (d1.slot_status[slot - 1]!= 1) {
                printf("\nSlot is not booked.\n");
                fwrite(&d1, sizeof(doctor), 1, temp_fp);
                continue;
            }

            // Update the slot status
            d1.slot_status[slot - 1] = 0;
            printf("Appointment cancelled successfully with %s at %d O clock.\n",d1.name,d1.slot[slot-1]);
        }

        fwrite(&d1, sizeof(doctor), 1, temp_fp);
    }

    fclose(fp);
    fclose(temp_fp);

    if (!found) {
        printf("\nRecord not found.\n");
    } else {
        remove("Doctor.txt");
        rename("temp.txt", "Doctor.txt");
    }
    printf("Enter Space Bar to return to main menu.\n");
    printf("Enter Escape button to End the program.\n");
}
void view_slot()//view available slot
{
    doctor d1;
    patient p1;
    int found=0,i=0;
    FILE *fp;
    fp=fopen("Doctor.txt","r");//open file in read mode
    while(fread(&d1,sizeof(doctor),1,fp))
    {
        printf("\n%s",d1.name);//read and prints doctors name
        printf("Available Slots are:\n");
        int available_slots=0;//check if there is no available slots
        for(int j=0;j<3;j++)
        {

            if(d1.slot_status[j]==0)
            {
                printf("Slot%d is available.@Time:",j+1);
                if((d1.slot[j])<12&&(d1.slot[j]>7))
                {
                    printf("%dAM.\n",d1.slot[j]);
                }
                else
                {
                    printf("%dPM.\n",d1.slot[j]);
                }
                available_slots++;
            }
            found=1;
        }
        if(available_slots==0)// it means above if did not run
        {
            printf("No slot is available.\n");
        }
    }
    printf("\n");
    if(!found)
        {
            printf("\nRecord not found.\n");
        }
    fclose(fp);//close the file
    printf("Enter Space Bar to return to main menu.\n");
    printf("Enter Escape button to End the program.\n");
}
void booked_slots()//similar as above
{
    doctor d1;
    patient p1;
    int found=0;
    FILE *fp;
    fp=fopen("Doctor.txt","r");
    while(fread(&d1,sizeof(doctor),1,fp))
    {
        printf("\n%s",d1.name);
        printf("Booked Slots are:\n");
        int booked_slots=0;
        for(int j=0;j<3;j++)
        {

            if(d1.slot_status[j]!=0)
            {
                printf("Slot%d is booked.@Time:",j+1);
                if((d1.slot[j])<12&&(d1.slot[j]>7))
                {
                    printf("%dAM.\n",d1.slot[j]);
                }
                else
                {
                    printf("%dPM.\n",d1.slot[j]);
                }
                booked_slots++;
            }
            found=1;
        }
        if(booked_slots==0)
        {
            printf("No slot is booked.\n");
        }
    }
    printf("\n");
    if(!found)
        {
            printf("\nRecord not found.\n");
        }
    fclose(fp);
    printf("Enter Space Bar to return to main menu.\n");
    printf("Enter Escape button to End the program.\n");
}