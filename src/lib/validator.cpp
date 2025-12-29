/*
 * This library will hold the code to validate the chain of custody of the lockbox
 * unlocks should only be allowed if it's an emergency, or if the "key holder" allows it.
 * 
 * For emergency, there can also be a keyholder override.
 * 
 * Initially, it's going to be a keyholder, or a really basic webUI that will allow for validation
 * We could use OTP generated passcodes.
 * 
 * verify_otp - uses an OTP to verify if the lock/unlock
 * verify_time - uses a date/time stamp in unix time at UTC to determine if the box should unlock - Requires
 *               some kind of time source, RTC, NTP, etc...  Network would be good too
 * verify_kh - Verifies if a KH has authorized the unlock
 * 
 */

#include <Preferences.h> 

bool verify_otp() {


    return lockStatus;
}

bool verify_time() {
    // Retrieve the unlock set time from the flash


    return lockStatus;
}

bool verify_kh() {

    return lockStatus;
}