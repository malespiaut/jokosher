import QtQuick 1.1;
import com.nokia.meego 1.0;

Page { 
	id: workspacePage;
	anchors.leftMargin: rootWin.pageMargin;
	tools: commonTools;

	Rectangle {
		anchors.top: parent.top;
		width: parent.width;
		height: lblAddInstr.height;
		color: "#000000";
	}

	Label {
		id: lblAddInstr;
		text: "Add Instrument";
		anchors.top: parent.top;
		anchors.horizontalCenter: parent.horizontalCenter;
	}

	ListView {
		id: instrList;
		model: addInstrumentsModel;
		anchors.top: lblAddInstr.bottom;
		height: parent.height - lblAddInstr.height;
		width: parent.width;
		spacing: 20;
		z: -1;

		delegate: Component {

			Item {

				height: 64;
				width: instrList.width;

				Image { 
					id: instrImg;
					source: image;
					width: 64;
					height: 64;
					smooth: true;
				}

				Label {
					id: instrName;
					text: name;
					anchors.left: instrImg.right;
					anchors.leftMargin: 30;
					anchors.verticalCenter: instrImg.verticalCenter;
				}

				MouseArea {
					anchors.fill: parent;
					onClicked: {
						rootWin.addInstrument(name, type);
						rootWin.pageStack.pop();
					}
				}
			}

		}
	}

}
