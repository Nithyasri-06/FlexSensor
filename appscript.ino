function doGet(e) {
  var sheet = SpreadsheetApp.getActiveSheet();
  var sensorValue = e.parameter.sensorValue;
  var voltage = e.parameter.voltage;
  var timestamp = new Date();

  sheet.appendRow([timestamp, sensorValue, voltage]);
  return ContentService.createTextOutput("Success");
}