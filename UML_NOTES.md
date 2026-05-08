# UML Review Notes

This project skeleton follows the PDF closely, but a few UML details should be revised before full implementation:

1. `User` is abstract, so its destructor should be virtual.
2. `Admin` uses `Doctor[]` and `Patient[]` without a size. Since your team is avoiding STL containers, the UML should define fixed capacities clearly.
3. `Doctor.slots[12]` is shown as `Slot`, but the constructor and setter use `string[12]`. These should be one type only. The scaffold keeps them as `Slot[12]`.
4. `Slot.latestID` looks like a shared counter, so it should be `static`, not a normal per-object field.
5. `Appointment` is inconsistent:
   - attributes are `doctor : Doctor`, `patient : Patient`, and `slot : Slot`
   - methods use `doctorId`, `patientId`, and `slotId`
   Pick one design. The scaffold uses pointers to related objects.
6. `Patient.contactNumber` should be `std::string`, not `int`, to preserve leading zeroes and symbols like `+20`.
7. `Patient.currentAppointment` stores only one appointment, but `viewAppointments()` suggests a patient may have several. Consider adding appointment history or a list of appointments in the UML.
8. There are a few UML typos that should be cleaned up before coding:
   - `sots` -> `slots`
   - `Appointmen` -> `Appointment`
   - `getisAvailable()` -> `getIsAvailable()`
