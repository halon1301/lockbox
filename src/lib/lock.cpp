#include <Preferences.h>


Preferences preferences;

void lock_box() {\
    bool lockSuccess = false;


    if (lockSuccess) {
        // lockMech - How the lock was triggered (Keyholder, self lock: date/otp/something else)

        preferences.begin("lockbox", true);
        preferences.putInt("lockEpoch", lockEpoch);
        preferences.putBool("lockStatus", true);
        preferences.putString("lockMech", lockMech);
    }
}

bool box_status() {
    // Get the box status from NVS
    preferences.begin("lockbox", true); // We're reading, this object does not need any write access
    bool lockStatus = preferences.getBool("lockStatus");
    preferences.end;
    return lockStatus;
}

void unlock_box() {

}