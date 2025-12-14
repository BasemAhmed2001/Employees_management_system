#include "linkedList.h"


linkedList_t * create_linkedlist()
{

    linkedList_t *LL = malloc (1*sizeof(linkedList_t));
    LL->head = NULL;
    LL->size = 0;
    return LL;
}

//function to add new employee
void LL_add_employee(linkedList_t *LL)
{
    employee_t *emp = malloc(1*sizeof(employee_t));
    printf("Enter Employee Data\nName:");
    fflush(stdin);
    gets(emp->name);
    fflush(stdin);
    printf("Title:");
    gets(emp->title);
    fflush(stdin);
    printf("Age:");
    scanf("%d",&emp->age);
    fflush(stdin);
    printf("ID:");
    scanf("%d",&emp->id);
    fflush(stdin);
    printf("Salary:");
    scanf("%f",&emp->salary);
    fflush(stdin);
    LL_appendNode(LL, emp);
    fflush(stdin);
}

//function to add a new node
void LL_appendNode(linkedList_t * LL ,node_type * data)
{
    //create new node
    node_t * newNode = malloc(1*sizeof(node_t));
    if(newNode == NULL)
    {
        printf("Employee han not created!\n");
        return;
    }

    node_t * found_id = LL_search(LL, data->id);
    //check if the id is already exist, if so -> will overwrite it
    if (found_id != NULL)
    {
        found_id->data = data;
        return;
    }

    newNode->data = data;
    newNode->next = NULL;
    if(LL->head == NULL){
        LL->head = newNode;
        LL->size=1;
        return;
    }

    node_t * current = LL->head;
    //to make the current points at the last node
    while (current->next !=NULL)
    {
        current = current->next;
    }
    //now current points at the last node 
    current->next = newNode;
    LL->size++;
}


//function to delete the data of an employee by his ID
void LL_delete_employee(linkedList_t *LL)
{
    //check if the list is empty 
    if(LL->head == NULL){
        printf("There are NO employees to delete!\n");
        return;
    }
    printf("To delete an employee, please enter his ID.\n");
    int id;
    fflush(stdin);
    scanf("%d",&id);
    fflush(stdin);
    
    node_t * current = LL->head;
    //check if the value at the first node 
    if(LL->head->data->id == id)
    {
        LL->head = LL->head->next;
        free(current);
        LL->size--;
        printf("Employee has been Deleted Successfully\n");
        return;
    }

    node_t * prev = current;
    //check if the value is at another node
    while (current->next!=NULL)
    {
        prev = current;
        current = current->next;
        if(current->data->id == id)
        {
            prev->next = current->next;
            free(current);
            LL->size--;
            printf("Employee has been Deleted Successfully\n");
            return;
        }
    }
    printf("There is NO employee with such an ID!\n"); 
    return;
}




//function to modify employee data
void LL_modify_employee(linkedList_t *LL)
{
    if(LL->head==NULL)
    {
        printf("There is NO Employees to Modify.\n");
        return;
    }
    printf("To modify an employee data, please enter his ID.\n");
    int id;
    fflush(stdin);
    scanf("%d",&id);
    fflush(stdin);
    node_t * search = LL_search(LL, id);
    if(search != NULL)
    {
        printf("\nThe employee data as follow:\n");
        LL_display_node(LL, id);
        LL_modify_node(LL, id);
    }else
        printf("INVALID ID\n");
    
}

//function to modify node data
void LL_modify_node(linkedList_t *LL, int id)
{
    if(LL->head==NULL)
    {
        printf("There is NO Employees to Modify.\n");
        return;
    }
    //search for desired id
    node_t * found = LL_search(LL,id);
    if(found == NULL)
    {
        printf("Employee DOES NOT Exist!\n");
        return;
    }
    else
    {
        printf("\nWhat do you want to edit?\n1.Name  2.Title  3.Age  4.ID  5.Salary\n");
        int input;
        fflush(stdin);
        scanf("%d",&input);
        fflush(stdin);
        s8_t newname[30];
        s8_t title[20];
        s8_t age;
        int id;
        f32_t salary;

        switch (input)
            {
                case 1:
                    printf("Enter the new name:\n");
                    fflush(stdin);
                    gets(found->data->name);
                    printf("Name has been updated successfully!\n");
                    return;
                case 2:
                    printf("Enter the new title:\n");
                    fflush(stdin);
                    gets(found->data->title);
                    printf("Title has been updated successfully!\n");
                    return;
                case 3:
                    printf("Enter the new age:\n");
                    fflush(stdin);
                    scanf("%d",&found->data->age);
                    printf("Age has been updated successfully!\n");
                    return;
                case 4:
                    printf("Enter the new ID:\n");
                    fflush(stdin);
                    scanf("%d",&found->data->id);
                    printf("ID has been updated successfully!\n");
                    return;
                case 5:
                    printf("Enter the new salary:\n");
                    fflush(stdin);
                    scanf("%d",&found->data->salary);
                    printf("Salary has been updated successfully!\n");
                    return;
                
                default:
                    printf("INVALID INPUT!\n");
                    break;
            }
            
        
        
    }
    
}



//function to search for a value in a linkedlist
node_t * LL_search(linkedList_t * LL , int id)
{
    if(LL->head==NULL)
    {
        //printf("There are NO Employees YET!\n");
        return NULL;
    }
    node_t * current = LL->head;
    while (current!=NULL)
    {
        if(current->data->id == id)
        {
            return current;
        }
        current = current->next;
    }
    return NULL;
}



//function to display employee data
void LL_display_employee(linkedList_t *LL)
{
    if(LL->head == NULL)
    {
        printf("There are NO Employees to Display!\n");
        return;
    }
    int id;
    printf("To display a data of an employee, please enter his ID\n");
    scanf("%d",&id);
    fflush(stdin);
    LL_display_node(LL, id);
}

//function to display node data
void LL_display_node(linkedList_t *LL, int id)
{
    if(LL->head == NULL)
    {
        printf("There are NO Employees to Display!\n");
        return;
    }
    node_t * found = LL_search(LL, id);
    if(found == NULL)
    {
        printf("The Employee DOES NOT Exist!\n");
        return;
    }
    printf("Name: %s\nTitle: %s\nAge: %d\nID: %d\nSalary: %0.2f\n",
    found->data->name,found->data->title,found->data->age,found->data->id,found->data->salary);
}


//function to display all employees
void LL_display_all(linkedList_t *LL)
{
    //if the list is empty
    if(LL->head == NULL)
    {
        printf("There are NO Employees to Display\n");
        return;
    }
    //if the list is not empty
    node_t * current = LL->head;
    int index=1;
    while (current != NULL)
    {
        printf("Employee NO.%d\nName: %s\nTitle: %s\nAge: %d\nID: %d\nSalary: %0.2f\n\n",
        index,current->data->name,current->data->title,current->data->age,current->data->id,current->data->salary);
        current = current->next;
        index++;
    }
}


//function to start the program
void start(void)
{
    system("cls");
    linkedList_t *LL = create_linkedlist();
    int index;

    printf("\e[1m\n--------------------------------------  WELCOME TO OUR EMPLOYEES RECORD SYSTEM  --------------------------------------\n\n\e[m");
    while (1){
        printf("\t\t\t\t\t\tEnter To Do an Operation\n1.Add Employee   2.Display an Employee    3.Display all Employees  4.Delete an Employee   5.Modify an Employee   6.Exit\n");
        scanf("%d",&index);
        fflush(stdin);
        switch (index)
        {
        case 1:
            LL_add_employee(LL);
            break;
        case 2:
            LL_display_employee(LL);
            break;
        case 3:
            LL_display_all(LL);
            break;
        case 4:
            LL_delete_employee(LL);
            break;
        case 5:
            LL_modify_employee(LL);
            break;
        case 6:
            exit(1);
            break;
        default:
            printf("\t\t     INVALID INPUT!\n");
            break;
        }
         

    }  
}