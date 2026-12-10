
#include <stdio.h>


struct HospitalRecord {

    int AdmissionID;
	    char HospitalName[50];
	    int RoomNo;
	
	  
	    struct PatientInfo {
	        int PatientID;
	        char Name[50];
		        int Age;
			    } patient;
			};
			
			int main() {
			
	    struct HospitalRecord Data = {
			        101,
			        "City Hospital",
			        205,
			        {501, "Ali", 25}
			    };
	
	
	    struct HospitalRecord *ptr = &Data;
	
			    printf("----- Hospital Record -----\n");
			
			    printf("Admission ID: %d\n", ptr->AdmissionID);
			    printf("Hospital Name: %s\n", ptr->HospitalName);
			    printf("Room Number: %d\n", ptr->RoomNo);
			
					    
				    printf("\n----- Patient Information -----\n");
				
				    printf("Patient ID: %d\n", ptr->patient.PatientID);
				    printf("Patient Name: %s\n", ptr->patient.Name);
    printf("Patient Age: %d\n", ptr->patient.Age);

    return 0;
}

